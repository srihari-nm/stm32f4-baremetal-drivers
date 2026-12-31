/*
 * stm32f446xx.h
 *
 *  Created on: 31-Dec-2026
 *      Author: Srihari N
 */

#ifndef DRIVERS_INC_STM32F446XX_H_
#define DRIVERS_INC_STM32F446XX_H_

#include <stdint.h>

#define __vo volatile

// Base addresses of Flash and SRAM
#define FLASH_BASEADDR 0x08000000U
#define SRAM1_BASEADDR 0x20000000U
#define SRAM2_BASEADDR 0x2001C000U
#define ROM_BASEADDR   0x1FFF 0000U
#define SRAM           SRAM1_BASEADDR

// AHBx and APBx Bus Peripheral Base Addresses
#define PERIPH_BASE     0x40000000U
#define APB1PERIPH_BASE PERIPH_BASE
#define APB2PERIPH_BASE 0x40010000U
#define AHB1PERIPH_BASE 0x40020000U
#define AHB2PERIPH_BASE 0x50000000U

// Base Addresses of Peripherals hanging on APB1 Bus
#define TIM2_BASEADDR     (APB1PERIPH_BASE + 0x0000U)
#define TIM3_BASEADDR     (APB1PERIPH_BASE + 0x0400U)
#define TIM4_BASEADDR     (APB1PERIPH_BASE + 0x0800U)
#define TIM5_BASEADDR     (APB1PERIPH_BASE + 0x0C00U)
#define TIM6_BASEADDR     (APB1PERIPH_BASE + 0x1000U)
#define TIM7_BASEADDR     (APB1PERIPH_BASE + 0x1400U)
#define TIM12_BASEADDR    (APB1PERIPH_BASE + 0x1800U)
#define TIM13_BASEADDR    (APB1PERIPH_BASE + 0x1C00U)
#define TIM14_BASEADDR    (APB1PERIPH_BASE + 0x2000U)
#define RTC_BKP_BASEADDR  (APB1PERIPH_BASE + 0x2800U)
#define WWDG_BASEADDR     (APB1PERIPH_BASE + 0x2C00U)
#define IWDG_BASEADDR     (APB1PERIPH_BASE + 0x3000U)
#define SPI2_BASEADDR     (APB1PERIPH_BASE + 0x3800U)
#define SPI3_BASEADDR     (APB1PERIPH_BASE + 0x3C00U)
#define SPDIF_RX_BASEADDR (APB1PERIPH_BASE + 0x4000U)
#define USART2_BASEADDR   (APB1PERIPH_BASE + 0x4400U)
#define USART3_BASEADDR   (APB1PERIPH_BASE + 0x4800U)
#define UART4_BASEADDR    (APB1PERIPH_BASE + 0x4C00U)
#define UART5_BASEADDR    (APB1PERIPH_BASE + 0x5000U)
#define I2C1_BASEADDR     (APB1PERIPH_BASE + 0x5400U)
#define I2C2_BASEADDR     (APB1PERIPH_BASE + 0x5800U)
#define I2C3_BASEADDR     (APB1PERIPH_BASE + 0x5C00U)
#define CAN1_BASEADDR     (APB1PERIPH_BASE + 0x6400U)
#define CAN2_BASEADDR     (APB1PERIPH_BASE + 0x6800U)
#define HDMI_BASEADDR     (APB1PERIPH_BASE + 0x6C00U)
#define PWR_BASEADDR      (APB1PERIPH_BASE + 0x7000U)
#define DAC_BASEADDR      (APB1PERIPH_BASE + 0x7400U)

// Base Addresses of Peripherals hanging on APB2 Bus
#define TIM1_BASEADDR   (APB2PERIPH_BASE + 0x0000U)
#define TIM8_BASEADDR   (APB2PERIPH_BASE + 0x0400U)
#define USART1_BASEADDR (APB2PERIPH_BASE + 0x1000U)
#define USART6_BASEADDR (APB2PERIPH_BASE + 0x1400U)
#define ADC_BASEADDR    (APB2PERIPH_BASE + 0x2000U)
#define SDMMC_BASEADDR  (APB2PERIPH_BASE + 0x2C00U)
#define SPI1_BASEADDR   (APB2PERIPH_BASE + 0x3000U)
#define SPI4_BASEADDR   (APB2PERIPH_BASE + 0x3400U)
#define SYSCFG_BASEADDR (APB2PERIPH_BASE + 0x3800U)
#define EXTI_BASEADDR   (APB2PERIPH_BASE + 0x3C00U)
#define TIM9_BASEADDR   (APB2PERIPH_BASE + 0x4000U)
#define TIM10_BASEADDR  (APB2PERIPH_BASE + 0x4400U)
#define TIM11_BASEADDR  (APB2PERIPH_BASE + 0x4800U)
#define SAI1_BASEADDR   (APB2PERIPH_BASE + 0x5800U)
#define SAI2_BASEADDR   (APB2PERIPH_BASE + 0x5C00U)

// Base Addresses of Peripherals hanging on AHB1 Bus
#define GPIOA_BASEADDR (AHB1PERIPH_BASE + 0x0000U)
#define GPIOB_BASEADDR (AHB1PERIPH_BASE + 0x0400U)
#define GPIOC_BASEADDR (AHB1PERIPH_BASE + 0x0800U)
#define GPIOD_BASEADDR (AHB1PERIPH_BASE + 0x0C00U)
#define GPIOE_BASEADDR (AHB1PERIPH_BASE + 0x1000U)
#define GPIOF_BASEADDR (AHB1PERIPH_BASE + 0x1400U)
#define GPIOG_BASEADDR (AHB1PERIPH_BASE + 0x1800U)
#define GPIOH_BASEADDR (AHB1PERIPH_BASE + 0x1C00U)

#define CRC_BASEADDR        (AHB1PERIPH_BASE + 0x3000U)
#define RCC_BASEADDR        (AHB1PERIPH_BASE + 0x3800U)
#define FLSH_INT_BASEADDR   (AHB1PERIPH_BASE + 0x3C00U)
#define BKPSRAM_BASEADDR    (AHB1PERIPH_BASE + 0x4000U)
#define DMA1_BASEADDR       (AHB1PERIPH_BASE + 0x6000U)
#define DMA2_BASEADDR       (AHB1PERIPH_BASE + 0x6400U)

//=============================================================================================================
// Peripheral Register Definition Structures

typedef struct {
	uint32_t MODER;           // GPIO port mode register
	uint32_t OTYPER;          // GPIO port output type register
	uint32_t OSPEEDER;        // GPIO port output speed register
	uint32_t PUPDR;           // GPIO port pull-up/pull-down register
	uint32_t IDR;             // GPIO port input data register
	uint32_t ODR;             // GPIO port output data register
	uint32_t BSRR;            // GPIO port bit set/reset register
	uint32_t LCKR;            // GPIO port configuration lock register
	uint32_t AFR[2];          // AFR[0]: GPIO alternate function low register, AFR[1]: GPIO alternate function high register

} GPIO_RegDef_t;

// Peripheral Definition Macros
#define GPIOA (GPIO_RegDef_t*) GPIOA_BASEADDR

#endif /* DRIVERS_INC_STM32F446XX_H_ */
