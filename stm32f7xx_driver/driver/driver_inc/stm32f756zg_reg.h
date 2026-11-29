/*
 * stm32f7xx_driver_custom.h
 *
 *  Created on: Feb 17, 2026
 *      Author: likith
 */

#ifndef INC_STM32F756ZG_REG_H_
#define INC_STM32F756ZG_REG_H_
#include <stdint.h>
#include <stddef.h>


 //Processor related macros and structs
#define NVIC_BASE_ADDR   ((volatile uint32_t*)(0xE000E100))

typedef struct
{
    volatile uint32_t ISER[8];
    uint32_t RESERVED0[24];
    volatile uint32_t ICER[8];
    uint32_t RESERVED1[24];
    volatile uint32_t ISPR[8];
    uint32_t RESERVED2[24];
    volatile uint32_t ICPR[8];
    uint32_t RESERVED3[24];
    volatile uint32_t IABR[8];
    uint32_t RESERVED4[56];
    volatile uint32_t IPR[60];

} NVIC_RegDef_t;

#define NVIC ((NVIC_RegDef_t*)(NVIC_BASE_ADDR))


#define SCB_BASE_ADDR   ((volatile uint32_t *)(0xE000ED00))

typedef struct
{
    volatile uint32_t CPUID;        // 0x00
    volatile uint32_t ICSR;         // 0x04
    volatile uint32_t VTOR;         // 0x08
    volatile uint32_t AIRCR;        // 0x0C
    volatile uint32_t SCR;          // 0x10
    volatile uint32_t CCR;          // 0x14
    volatile uint32_t SHPR1;        // 0x18
    volatile uint32_t SHPR2;        // 0x1C
    volatile uint32_t SHPR3;        // 0x20
    volatile uint32_t SHCRS;        // 0x24
    volatile uint32_t CFSR;         // 0x28
    volatile uint32_t HFSR;         // 0x2C
    volatile uint32_t RESERVED0;    // 0x30
    volatile uint32_t MMAR;         // 0x34
    volatile uint32_t BFAR;         // 0x38
    volatile uint32_t AFSR;         // 0x3C
} SCB_RegDef_t;

#define SCB ((SCB_RegDef_t *)(SCB_BASE_ADDR))


//Defining BASE address of memory regions
#define FLASH_BASE_ADDR					0x08000000UL  //Base Address of flash memory
#define FLASH_END_ADDR					0x080FFFFFUL  // End Address of flash memory
#define DTCM_BASE_ADDR                  0x20000000UL	//Base Address of DTCM
#define SRAM1_BASE_ADDR					0x20010000UL //Base Address of SRAM1 memory
#define SRAM2_BASE_ADDR					0x2004C000UL //Base Address of SRAM2 memory

#define SRAM								SRAM1_BASE_ADDR

//Defining BASE address of BUS regions

#define APB1_PERIPH_BASE_ADDR			0x40000000UL	//Base address of APB1 bus peripherals
#define APB2_PERIPH_BASE_ADDR			0x40010000UL	//Base address of APB2 bus peripherals
#define	AHB1_PERIPH_BASE_ADDR	        0x40020000UL	//Base address of AHB1 bus peripherals
#define	AHB2_PERIPH_BASE_ADDR		    0x50000000UL	//Base address of AHB2 bus peripherals
#define AHB3_PERIPH_BASE_ADDR			0x60000000UL	//Base address of AHB3 bus peripherals



//generic macros
#define ENABLE 	0x1UL
#define DISABLE 0x0UL



//Defining BASE address of peripherals of APB1 BUS regions
// TIM2,3, RTC,  I2C1,I2C2,I2C3,  SPI2,SPI3,  USART2,3   UART4,5

#define TIMMER_2_BASE_ADDR		(APB1_PERIPH_BASE_ADDR+0x0)
#define TIMMER_3_BASE_ADDR		(APB1_PERIPH_BASE_ADDR+0x400)

#define	I2C1_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x5400)
#define I2C2_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x5800)
#define I2C3_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x5C00)

#define SPI2_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x3800)
#define SPI3_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x3C00)

#define USART2_BASE_ADDR		(APB1_PERIPH_BASE_ADDR+0x4400)
#define USART3_BASE_ADDR		(APB1_PERIPH_BASE_ADDR+0x4800)

#define UART4_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x4C00)
#define UART5_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x5000)

#define RTC_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x2800)
#define CAN1_BASE_ADDR			(APB1_PERIPH_BASE_ADDR+0x6400)

#define IWATCHDOG_BASE_ADDR		(APB1_PERIPH_BASE_ADDR+0x3000)


//Defining BASE address of peripherals of APB2 BUS regions
#define	EXTI_BASE_ADDR		(APB2_PERIPH_BASE_ADDR+0x3C00)
#define SYSCFG_BASE_ADDR	(APB2_PERIPH_BASE_ADDR+0x3800)

//defining base address of peripherals of AHB1 bus
#define GPIOA_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x0)
#define GPIOB_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x400)
#define GPIOC_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x800)
#define GPIOD_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0xC00)
#define GPIOE_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x1000)
#define GPIOF_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x1400)
#define GPIOG_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x1800)
#define GPIOH_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x1C00)
#define GPIOI_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x2000)
#define GPIOJ_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x2400)
#define GPIOK_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x2800)

#define RCC_BASE_ADDR		(AHB1_PERIPH_BASE_ADDR+0x3800)
#define FLASH_CTRL_BASE_ADDR	(AHB1_PERIPH_BASE_ADDR+0x3C00)


//Defining Base address of GPIO peripherals
#define GPIO_A	((GPIO_RegDef_t*)GPIOA_BASE_ADDR)
#define GPIO_B	((GPIO_RegDef_t*)GPIOB_BASE_ADDR)
#define GPIO_C	((GPIO_RegDef_t*)GPIOC_BASE_ADDR)
#define GPIO_D	((GPIO_RegDef_t*)GPIOD_BASE_ADDR)
#define GPIO_E	((GPIO_RegDef_t*)GPIOE_BASE_ADDR)
#define GPIO_F	((GPIO_RegDef_t*)GPIOF_BASE_ADDR)
#define GPIO_G	((GPIO_RegDef_t*)GPIOG_BASE_ADDR)
#define GPIO_H	((GPIO_RegDef_t*)GPIOH_BASE_ADDR)
#define GPIO_I	((GPIO_RegDef_t*)GPIOI_BASE_ADDR)
#define GPIO_J	((GPIO_RegDef_t*)GPIOJ_BASE_ADDR)
#define GPIO_K	((GPIO_RegDef_t*)GPIOK_BASE_ADDR)


#define RCC 	((RCC_RegDef_t*)RCC_BASE_ADDR)
#define FLASH 	((FLASH_RegDef_t*)FLASH_CTRL_BASE_ADDR)


#define USART_2 ((USART_RegDef_t*)USART2_BASE_ADDR)
#define USART_3 ((USART_RegDef_t*)USART3_BASE_ADDR)
#define UART_4	((USART_RegDef_t*)UART4_BASE_ADDR)
#define UART_5	((USART_RegDef_t*)UART5_BASE_ADDR)

#define EXTI 	((EXTI_RegDef_t*)EXTI_BASE_ADDR)

#define SYSCFG	((SYSCFG_RegDef_t*)SYSCFG_BASE_ADDR)

#define TIMER2 ((TIMER_RegDef_t*)TIMMER_2_BASE_ADDR)
#define I_WATCHDOG ((IWatchdog_RegDef_t*)IWATCHDOG_BASE_ADDR)

//IRQ numbers
#define	IRQ_NO_EXTI0	6
#define	IRQ_NO_EXTI1	7
#define	IRQ_NO_EXTI2	8
#define	IRQ_NO_EXTI3	9
#define	IRQ_NO_EXTI4	10
#define	IRQ_NO_EXTI5_9	23
#define IRQ_NO_EXTI10_15	40

#define IRQ_NO_USART3	39





//Creating structures for peripheral registers

typedef struct{
	volatile uint32_t MODER; // GPIO port mode register
	volatile uint32_t OTYPER; // GPIO port o/p type register
	volatile uint32_t OSPEEDR; // GPIO port o/p speed register
	volatile uint32_t PUPDR; //GPIO port pull-up/push-down register
	volatile uint32_t IDR;	// GPIO port i/p data register
	volatile uint32_t ODR;	//GPIO port o/p data register
	volatile uint32_t BSRR; //GPIO port set/reset register
	volatile uint32_t LCKR;	//GPIO port config lock register
	volatile uint32_t AFR[2]; // GPIO alternate function register
	}GPIO_RegDef_t;


typedef struct{
	volatile uint32_t CR;			//RCC clock control register
	volatile uint32_t PLLCFGR;		// RCC PLL config register
	volatile uint32_t CFGR;			// RCC clk config register
	volatile uint32_t CIR;			//RCC clk interrupt register
	volatile uint32_t AHB1RSTR;		//RCC AHB1 peripheral reset register
	volatile uint32_t AHB2RSTR;		//RCC AHB2 peripheral reset register
	volatile uint32_t AHB3RSTR;		//RCC AHB3 peripheral reset register
	uint32_t	RESERVED_1;
	volatile uint32_t APB1RSTR;		//RCC APB1 peripheral reset register
	volatile uint32_t APB2RSTR;		//RCC APB2 peripheral reset register
	uint32_t	RESERVED_2[2];
	volatile uint32_t AHB1ENR;		//RCC AHB1 peripheral clock register
	volatile uint32_t AHB2ENR;		//RCC AHB2 peripheral clock register
	volatile uint32_t AHB3ENR;		//RCC AHB3 peripheral clock register
	uint32_t	RESERVED_3;
	volatile uint32_t APB1ENR;		//RCC APB1 peripheral clock enable register
	volatile uint32_t APB2ENR;		//RCC APB1 peripheral clock enable register
	uint32_t	RESERVED_4[2];
	volatile uint32_t AHB1LPENR;	//RCC AHB1 peripheral clock enable in low power mode register
	volatile uint32_t AHB2LPENR;	//RCC AHB2 peripheral clock enable in low power mode register
	volatile uint32_t AHB3LPENR;	//RCC AHB3 peripheral clock enable in low power mode register
	uint32_t	RESERVED_5;
	volatile uint32_t APB1LPENR;	//RCC APB1 peripheral clock enable in low power mode register
	volatile uint32_t APB2LPENR;	//RCC APB1 peripheral clock enable in low power mode register
	uint32_t	RESERVED_6[2];
	volatile uint32_t BDCR;			//RCC Backup domain control register
	volatile uint32_t CSR;			//RCC clock control & status register
	uint32_t	RESERVED_7[2];
	volatile uint32_t SSCGR;		//RCC spread spectrum clock generation register
	volatile uint32_t PLLI2SCFGR;	//RCC PLLI2S configuration register
	volatile uint32_t PLLSAICFGR;	//RCC PLLSAI configuration register
	volatile uint32_t DCKCFGR1;		//RCC Dedicated Clocks configuration register1
	volatile uint32_t DCKCFGR2;		//RCC Dedicated Clocks configuration register2
}RCC_RegDef_t;

typedef struct{
	volatile uint32_t FLASH_ACR;
	volatile uint32_t FLASH_KEYR;
	volatile uint32_t FLASH_OPTKEYR;
	volatile uint32_t FLASH_SR;
	volatile uint32_t FLASH_CR;
	volatile uint32_t FLASH_OPTCR;
	volatile uint32_t FLASH_OPTCR1;
}FLASH_RegDef_t;


typedef struct{
	volatile uint32_t  USART_CR1;
	volatile uint32_t USART_CR2;
	volatile uint32_t USART_CR3;
	volatile uint32_t	USART_BRR;
	volatile uint32_t USART_GTPR;
	volatile uint32_t USART_RTOR;
	volatile uint32_t USART_RQR;
	volatile uint32_t USART_ISR;
	volatile uint32_t USART_ICR;
	volatile uint32_t USART_RDR;
	volatile uint32_t USART_TDR;
}USART_RegDef_t;


typedef struct{
	volatile uint32_t EXTI_IMR;
	volatile uint32_t EXTI_EMR;
	volatile uint32_t EXTI_RTSR;
	volatile uint32_t EXTI_FTSR;
	volatile uint32_t EXTI_SWIER;
	volatile uint32_t EXTI_PR;

}EXTI_RegDef_t;


typedef struct{
	volatile uint32_t SYSCFG_MEMRMP;
	volatile uint32_t SYSCFG_PMC;
	volatile uint32_t SYSCFG_EXTICR[4];
	uint32_t reserved[2];
	volatile uint32_t SYSCFG_CMPCR;
}SYSCFG_RegDef_t;



typedef struct{
	volatile uint32_t TIM_CR1;
	volatile uint32_t TIM_CR2;
	volatile uint32_t TIM_SMCR;
	volatile uint32_t TIM_DIER;
	volatile uint32_t TIM_SR;
	volatile uint32_t TIM_EGR;
	volatile uint32_t TIM_CCMR1;
	volatile uint32_t TIM_CCMR2;
	volatile uint32_t TIM_CCER;
	volatile uint32_t TIM_CNT;
	volatile uint32_t TIM_PSC;
	volatile uint32_t TIM_ARR;
	uint32_t RESERVED_1;
	volatile uint32_t TIM_CCR1;
	volatile uint32_t TIM_CCR2;
	volatile uint32_t TIM_CCR3;
	volatile uint32_t TIM_CCR4;
	uint32_t RESERVED_2;
	volatile uint32_t TIM_DCR;
	volatile uint32_t TIM_DMR;
	volatile uint32_t TIM_OR;


}TIMER_RegDef_t;


typedef struct
{
	volatile uint32_t IWDG_KR;
	volatile uint32_t IWDG_PR;
	volatile uint32_t IWDG_RLR;
	volatile uint32_t IWDG_SR;
	volatile uint32_t IWDG_WINR;
}IWatchdog_RegDef_t;

#endif /* INC_STM32F756ZG_REG_H_ */
