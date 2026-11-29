/*
 * stm32f7xx_wdt.c
 *
 *  Created on: 29-Nov-2026
 *      Author: likith
 */


#include "stm32f7xx_wdt.h"
#include "stm32f756zg_reg.h"

Iwdt_Status_t Iwdt_Init(Iwdt_config_t config)
{
    Iwdt_Status_t status = IWDT_OK;

    if (((uint32_t)config.Prescaler > (uint32_t)IWDT_PRESCALER_256) ||
        (config.Reload > IWDT_RELOAD_MAX))
    {
        status = IWDT_ERR_PARAM;
    }
    else
    {
        uint32_t count = IWDT_SR_WAIT_MAX;

        I_WATCHDOG->IWDG_KR  = IWDT_KEY_START;      /* also turns LSI on */
        I_WATCHDOG->IWDG_KR  = IWDT_KEY_UNLOCK;
        I_WATCHDOG->IWDG_PR  = (uint32_t)config.Prescaler;
        I_WATCHDOG->IWDG_RLR = (uint32_t)config.Reload;

        while (((I_WATCHDOG->IWDG_SR & IWDT_SR_BUSY) != 0UL) && (count > 0UL))
        {
            count--;
        }

        if ((I_WATCHDOG->IWDG_SR & IWDT_SR_BUSY) != 0UL)
        {
            status = IWDT_ERR_TIMEOUT;              /* deliberately not refreshed */
        }
        else
        {
            Iwdt_Refresh();                         /* load RLR, re-lock */
        }
    }

    return status;
}

void Iwdt_Refresh(void)
{
    I_WATCHDOG->IWDG_KR = IWDT_KEY_REFRESH;
}
