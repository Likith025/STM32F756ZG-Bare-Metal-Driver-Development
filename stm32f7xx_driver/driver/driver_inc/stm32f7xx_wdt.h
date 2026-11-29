/*
 * stm32f7xx_wdt.h
 *
 *  Created on: 29-Nov-2026
 *      Author: likith
 */

#ifndef DRIVER_INC_STM32F7XX_WDT_H_
#define DRIVER_INC_STM32F7XX_WDT_H_


#include "stm32f756zg_reg.h"



#define IWDT_KEY_START      0xCCCCUL
#define IWDT_KEY_UNLOCK     0x5555UL
#define IWDT_KEY_REFRESH    0xAAAAUL
#define IWDT_RELOAD_MAX     0x0FFFU


#define IWDT_SR_BUSY        0x3UL       /* PVU (bit 0) | RVU (bit 1) */
#define IWDT_SR_WAIT_MAX    500000UL

typedef enum
{
	 IWDT_PRESCALER_4 = 0,
	 IWDT_PRESCALER_8,
	 IWDT_PRESCALER_16,
	 IWDT_PRESCALER_32,
	 IWDT_PRESCALER_64,
	 IWDT_PRESCALER_128,
	 IWDT_PRESCALER_256
}Iwdt_Prescaler_t;

typedef enum
{
    IWDT_OK = 0,
    IWDT_ERR_NULL,
    IWDT_ERR_PARAM,
    IWDT_ERR_TIMEOUT
} Iwdt_Status_t;


typedef struct
{
	Iwdt_Prescaler_t	Prescaler;
	uint16_t Reload;

}Iwdt_config_t;


Iwdt_Status_t Iwdt_Init(Iwdt_config_t config);
void Iwdt_Refresh(void);
#endif /* DRIVER_INC_STM32F7XX_WDT_H_ */
