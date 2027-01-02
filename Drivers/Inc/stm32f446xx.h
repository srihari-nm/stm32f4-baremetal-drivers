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

// ========================================================================================================
//                                         Processor Specific Macros
#define NVIC_PR_BASEADDR        0xE000E400U
#define NO_PR_BITS_IMPLEMENTED  4     // Only Upper 4 priority bits are implemented in ARM Cortex M4

// Interrupt Set Register
#define NVIC_ISER0    ((__vo uint32_t*)0xE000E100)
#define NVIC_ISER1    ((__vo uint32_t*)0xE000E104)
#define NVIC_ISER2    ((__vo uint32_t*)0xE000E108)
#define NVIC_ISER3    ((__vo uint32_t*)0xE000E10C)

// Interrupt Clear Register
#define NVIC_ICER0    ((__vo uint32_t*)0xE000E180)
#define NVIC_ICER1    ((__vo uint32_t*)0xE000E184)
#define NVIC_ICER2    ((__vo uint32_t*)0xE000E188)
#define NVIC_ICER3    ((__vo uint32_t*)0xE000E18C)


//=========================================================================================================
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
	__vo uint32_t CR;              // RCC clock control register
	__vo uint32_t PLLCFGR;         // RCC PLL configuration register
	__vo uint32_t CFGR;            // RCC clock configuration register
	__vo uint32_t CIR;             // RCC clock interrupt register
	__vo uint32_t AHB1RSTR;        // RCC AHB1 peripheral reset register
	__vo uint32_t AHB2RSTR;        // RCC AHB2 peripheral reset register
	__vo uint32_t AHB3RSTR;        // RCC AHB3 peripheral reset register
	uint32_t      RESERVED0;
	__vo uint32_t APB1RSTR;        // RCC APB1 peripheral reset register
	__vo uint32_t APB2RSTR;        // RCC APB2 peripheral reset register
	uint32_t      RESERVED1[2];
	__vo uint32_t AHB1ENR;         // RCC AHB1 peripheral clock enable register
	__vo uint32_t AHB2ENR;         // RCC AHB2 peripheral clock enable register
	__vo uint32_t AHB3ENR;         // RCC AHB3 peripheral clock enable register
	uint32_t      RESERVED2;
	__vo uint32_t APB1ENR;         // RCC APB1 peripheral clock enable register
	__vo uint32_t APB2ENR;         // RCC APB2 peripheral clock enable register
	uint32_t      RESERVED3[2];
	__vo uint32_t AHB1LPENR;       // RCC AHB1 peripheral clock enable in low power mode register
	__vo uint32_t AHB2LPENR;       // RCC AHB2 peripheral clock enable in low power mode register
	__vo uint32_t AHB3LPENR;       // RCC AHB3 peripheral clock enable in low power mode register
	uint32_t      RESERVED4;
	__vo uint32_t APB1LPENR;       // RCC APB1 peripheral clock enable in low power mode register
	__vo uint32_t APB2LPENR;       // RCC APB2 peripheral clock enable in low power mode register
	uint32_t      RESERVED5[2];
	__vo uint32_t BDCR;            // RCC Backup domain control register
	__vo uint32_t CSR;             // RCC clock control and status register
	uint32_t      RESERVED6[2];
	__vo uint32_t SSCGR;           // RCC spread spectrum clock generation register
	__vo uint32_t PLLI2SCFGR;      // RCC PLLI2S configuration register
	__vo uint32_t PLLSAICFGR;      // RCC PLL configuration register
	__vo uint32_t DCKCFGR;         // RCC dedicated clock configuration register
	__vo uint32_t CKGATENR;        // RCC clocks gated enable register
	__vo uint32_t DCKCFGR2;        // RCC dedicated clocks configuration register 2

} RCC_RegDef_t;


typedef struct {
	__vo uint32_t MODER;           // GPIO port mode register
	__vo uint32_t OTYPER;          // GPIO port output type register
	__vo uint32_t OSPEEDER;        // GPIO port output speed register
	__vo uint32_t PUPDR;           // GPIO port pull-up/pull-down register
	__vo uint32_t IDR;             // GPIO port input data register
	__vo uint32_t ODR;             // GPIO port output data register
	__vo uint32_t BSRR;            // GPIO port bit set/reset register
	__vo uint32_t LCKR;            // GPIO port configuration lock register
	__vo uint32_t AFR[2];          // AFR[0]: GPIO alternate function low register, AFR[1]: GPIO alternate function high register

} GPIO_RegDef_t;

typedef struct {
	__vo uint32_t MEMRMP;          // SYSCFG memory remap register
	__vo uint32_t PMC;             // SYSCFG peripheral mode configuration register
	__vo uint32_t EXTICR[4];           // SYSCFG external interrupt configuration register [0-3]
	uint32_t RESERVED0[2];
	__vo uint32_t CMPCR;           // Compensation cell control register
	uint32_t RESERVED1[2];
	__vo uint32_t CFGR;            // SYSCFG configuration register
} SYSCFG_RegDef_t;


typedef struct {
	__vo uint32_t IMR;          // Interrupt mask register
	__vo uint32_t EMR;          // Event mask register
	__vo uint32_t RTSR;         // Rising trigger selection register
	__vo uint32_t FTSR;         // Falling trigger selection register
	__vo uint32_t SWIER;        // Software interrupt event register
	__vo uint32_t PR;           // Pending register
} EXTI_RegDef_t;


typedef struct {
	__vo uint32_t CR1;            // SPI control register 1
	__vo uint32_t CR2;            // SPI control register 2
	__vo uint32_t SR;             // SPI status register
	__vo uint32_t DR;             // SPI data register
	__vo uint32_t CRCPR;          // SPI CRC polynomial register
	__vo uint32_t RXCRCR;         // SPI RX CRC register
	__vo uint32_t TXCRCR;         // SPI TX CRC register
	__vo uint32_t I2SCFGR;        // SPI_I2S configuration register
	__vo uint32_t I2SPR;          // SPI_I2S prescaler register
} SPI_RegDef_t;


// Peripheral Definition Macros
#define RCC   ((RCC_RegDef_t*) RCC_BASEADDR)

#define GPIOA ((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define GPIOB ((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define GPIOC ((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define GPIOD ((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define GPIOE ((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define GPIOF ((GPIO_RegDef_t*)GPIOF_BASEADDR)
#define GPIOG ((GPIO_RegDef_t*)GPIOG_BASEADDR)
#define GPIOH ((GPIO_RegDef_t*)GPIOH_BASEADDR)

#define SYSCFG ((SYSCFG_RegDef_t*)SYSCFG_BASEADDR)
#define EXTI   ((EXTI_RegDef_t*)EXTI_BASEADDR)

#define SPI1  ((SPI_RegDef_t*)SPI1_BASEADDR)
#define SPI2  ((SPI_RegDef_t*)SPI2_BASEADDR)
#define SPI3  ((SPI_RegDef_t*)SPI3_BASEADDR)
#define SPI4  ((SPI_RegDef_t*)SPI4_BASEADDR)


//=============================================================================================================
// Peripheral Clock Enable Macros
// Clock Enable macros for GPIOx peripherals
#define GPIOA_PCLK_EN() (RCC -> AHB1ENR |= (1 << 0))
#define GPIOB_PCLK_EN() (RCC -> AHB1ENR |= (1 << 1))
#define GPIOC_PCLK_EN() (RCC -> AHB1ENR |= (1 << 2))
#define GPIOD_PCLK_EN() (RCC -> AHB1ENR |= (1 << 3))
#define GPIOE_PCLK_EN() (RCC -> AHB1ENR |= (1 << 4))
#define GPIOF_PCLK_EN() (RCC -> AHB1ENR |= (1 << 5))
#define GPIOG_PCLK_EN() (RCC -> AHB1ENR |= (1 << 6))
#define GPIOH_PCLK_EN() (RCC -> AHB1ENR |= (1 << 7))

// Clock Enable macros for I2Cx peripherals
#define I2C1_PCLK_EN() (RCC -> APB1ENR |= (1 << 21))
#define I2C2_PCLK_EN() (RCC -> APB1ENR |= (1 << 22))
#define I2C3_PCLK_EN() (RCC -> APB1ENR |= (1 << 23))

// Clock Enable macros for SPIx peripherals
#define SPI1_PCLK_EN() (RCC -> APB2ENR |= (1 << 12))
#define SPI2_PCLK_EN() (RCC -> APB1ENR |= (1 << 14))
#define SPI3_PCLK_EN() (RCC -> APB1ENR |= (1 << 15))
#define SPI4_PCLK_EN() (RCC -> APB2ENR |= (1 << 13))

// Clock Enable macros for USARTx peripherals
#define USART1_PCLK_EN() (RCC -> APB2ENR |= (1 << 4))
#define USART2_PCLK_EN() (RCC -> APB1ENR |= (1 << 17))
#define USART3_PCLK_EN() (RCC -> APB1ENR |= (1 << 18))
#define UART4_PCLK_EN()  (RCC -> APB1ENR |= (1 << 19))
#define UART5_PCLK_EN()  (RCC -> APB1ENR |= (1 << 20))
#define USART6_PCLK_EN() (RCC -> APB2ENR |= (1 << 5))

// Clock Enable macro for SYSCFG peripheral
#define SYSCFG_PCLK_EN() (RCC -> APB2ENR |= (1 << 14))

// Peripheral CLock Disable Macros
// Clock Disable macros for GPIOx peripherals
#define GPIOA_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 0))
#define GPIOB_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 1))
#define GPIOC_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 2))
#define GPIOD_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 3))
#define GPIOE_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 4))
#define GPIOF_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 5))
#define GPIOG_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 6))
#define GPIOH_PCLK_DI() (RCC -> AHB1ENR &= ~(1 << 7))

// Clock Disable macros for I2Cx peripherals
#define I2C1_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 21))
#define I2C2_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 22))
#define I2C3_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 23))

// Clock Disable macros for SPIx peripherals
#define SPI1_PCLK_DI() (RCC -> APB2ENR &= ~(1 << 12))
#define SPI2_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 14))
#define SPI3_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 15))
#define SPI4_PCLK_DI() (RCC -> APB2ENR &= ~(1 << 13))

// Clock Disable macros for USARTx peripherals
#define USART1_PCLK_DI() (RCC -> APB2ENR &= ~(1 << 4))
#define USART2_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 17))
#define USART3_PCLK_DI() (RCC -> APB1ENR &= ~(1 << 18))
#define UART4_PCLK_DI()  (RCC -> APB1ENR &= ~(1 << 19))
#define UART5_PCLK_DI()  (RCC -> APB1ENR &= ~(1 << 20))
#define USART6_PCLK_DI() (RCC -> APB2ENR &= ~(1 << 5))

// Clock Disable macro for SYSCFG peripheral
#define SYSCFG_PCLK_DI() (RCC -> APB2ENR &= ~(1 << 14))


// GPIO Peripheral Reset Macros
#define GPIOA_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 0)); (RCC -> AHB1RSTR &= ~(1 << 0));} while(0)
#define GPIOB_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 1)); (RCC -> AHB1RSTR &= ~(1 << 1));} while(0)
#define GPIOC_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 2)); (RCC -> AHB1RSTR &= ~(1 << 2));} while(0)
#define GPIOD_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 3)); (RCC -> AHB1RSTR &= ~(1 << 3));} while(0)
#define GPIOE_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 4)); (RCC -> AHB1RSTR &= ~(1 << 4));} while(0)
#define GPIOF_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 5)); (RCC -> AHB1RSTR &= ~(1 << 5));} while(0)
#define GPIOG_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 6)); (RCC -> AHB1RSTR &= ~(1 << 6));} while(0)
#define GPIOH_REG_RESET() do {(RCC -> AHB1RSTR |= (1 << 7)); (RCC -> AHB1RSTR &= ~(1 << 7));} while(0)

// SPI Peripheral Reset Macros
#define SPI1_REG_RESET() do {(RCC -> APB2RSTR |= (1 << 12)); (RCC -> AHB1RSTR &= ~(1 << 13));} while(0)
#define SPI2_REG_RESET() do {(RCC -> APB1RSTR |= (1 << 14)); (RCC -> AHB1RSTR &= ~(1 << 14));} while(0)
#define SPI3_REG_RESET() do {(RCC -> APB1RSTR |= (1 << 15)); (RCC -> AHB1RSTR &= ~(1 << 15));} while(0)
#define SPI4_REG_RESET() do {(RCC -> APB2RSTR |= (1 << 13)); (RCC -> AHB1RSTR &= ~(1 << 13));} while(0)

// Function Macro to return the Port Code of a GPIO Port.
// TODO: Assess if this is the right place for it.
#define GPIO_BASEADDR_TO_PORT_CODE(x)  ((x == GPIOA) ? 0 :\
										(x == GPIOB) ? 1 :\
										(x == GPIOC) ? 2 :\
										(x == GPIOD) ? 3 :\
									    (x == GPIOE) ? 4 :\
										(x == GPIOF) ? 5 :\
										(x == GPIOG) ? 6 :\
										(x == GPIOH) ? 7 : 0)

// Generic Macros
#define ENABLE           1
#define DISABLE          0
#define SET              ENABLE
#define RESET            DISABLE
#define FLAG_SET         SET
#define FLAG_RESET       RESET
#define GPIO_PIN_SET     SET
#define GPIO_PIN_RESET   RESET

// IRQ (Interrupt Request) Numbers for STM32F446xx
#define IRQ_NO_EXTI0        6
#define IRQ_NO_EXTI1        7
#define IRQ_NO_EXTI2        8
#define IRQ_NO_EXTI3        9
#define IRQ_NO_EXTI4        10
#define IRQ_NO_EXTI9_5      23
#define IRQ_NO_EXTI15_10    40

// Peripheral Register Bit Position Macros
// SPI Control Register 1
#define SPI_CR1_CPHA        0
#define SPI_CR1_CPOL        1
#define SPI_CR1_MSTR        2
#define SPI_CR1_BR          3
#define SPI_CR1_SPE         6
#define SPI_CR1_LSBFIRST    7
#define SPI_CR1_SSI         8
#define SPI_CR1_SSM         9
#define SPI_CR1_RXONLY      10
#define SPI_CR1_DFF         11
#define SPI_CR1_CRCNEXT     12
#define SPI_CR1_CRCEN       13
#define SPI_CR1_BIDIOE      14
#define SPI_CR1_BIDIMODE    15

// SPI Control Register 2
#define SPI_CR2_RXDMAEN    0
#define SPI_CR2_TXDMAEN    1
#define SPI_CR2_SSOE       2
#define SPI_CR2_FRF        4
#define SPI_CR2_ERRIE      5
#define SPI_CR2_RXNEIE     6
#define SPI_CR2_TXEIE      7

// SPI Status Register
#define SPI_SR_RXNE      0
#define SPI_SR_TXE       1
#define SPI_SR_CHSIDE    2
#define SPI_SR_UDR       3
#define SPI_SR_CRCERR    4
#define SPI_SR_MODF      5
#define SPI_SR_OVR       6
#define SPI_SR_BSY       7
#define SPI_SR_FRE       8

// SPI Flag

#include "stm32f446xx_gpio_driver.h"
#include "stm32f446xx_spi_driver.h"

//
#endif /* DRIVERS_INC_STM32F446XX_H_ */
