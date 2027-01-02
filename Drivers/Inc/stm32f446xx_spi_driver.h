/*
 * stm32f446xx_spi_driver.h
 *
 *  Created on: 02-Jan-2027
 *      Author: Srihari N
 */

#ifndef DRIVERS_INC_STM32F446XX_SPI_DRIVER_H_
#define DRIVERS_INC_STM32F446XX_SPI_DRIVER_H_

#include "stm32f446xx.h"

typedef struct {
	uint8_t SPI_DeviceMode;
	uint8_t SPI_BusConfig;
	uint8_t SPI_SclkSpeed;
	uint8_t SPI_DFF;
	uint8_t SPI_CPOL;
	uint8_t SPI_CPHA;
	uint8_t SPI_SSM;
} SPI_Config_t;

typedef struct {
	SPI_RegDef_t *pSPIx;
	SPI_Config_t SPIConfig;
} SPI_Handle_t;

/* ==========================================================================*/
/* SPI Configuration Options                                                 */
/* ==========================================================================*/
// SPI Device Mode
#define SPI_DEVICE_MODE_SLAVE        0
#define SPI_DEVICE_MODE_MASTER       1

// SPI Bus Config
#define SPI_BUS_CONFIG_FD                0
#define SPI_BUS_CONFIG_HD                1
#define SPI_BUS_CONFIG_SIMPLEX_RXONLY    2

// SPI Sclk Speed
#define SPI_SCLK_SPEED_DIV2      0
#define SPI_SCLK_SPEED_DIV4      1
#define SPI_SCLK_SPEED_DIV8      2
#define SPI_SCLK_SPEED_DIV16     3
#define SPI_SCLK_SPEED_DIV32     4
#define SPI_SCLK_SPEED_DIV64     5
#define SPI_SCLK_SPEED_DIV128    6
#define SPI_SCLK_SPEED_DIV256    7

// SPI Data Frame Format
#define SPI_DFF_8     0
#define SPI_DFF_16    1

// SPI Clock Polarity
#define SPI_CPOL_LOW     0
#define SPI_CPOL_HIGH    1

// SPI Clock Phase
#define SPI_CPHA_FIRST     0
#define SPI_CPHA_SECOND    1

// SPI Software Slave Management
#define SPI_SSM_DI    0
#define SPI_SSM_EN    1

// SPI Flags
#define SPI_RXNE_FLAG    (1 << SPI_SR_RXNE)
#define SPI_TXE_FLAG     (1 << SPI_SR_TXE)
#define SPI_BUSY_FLAG    (1 << SPI_SR_BSY)

/* ==========================================================================*/
/* SPI DRIVER API                                                            */
/* ==========================================================================*/

// SPI Peripheral Clock Control
void SPI_PeriClockControl(SPI_RegDef_t *pSPIx, uint8_t EnorDi);

// SPI Peripheral Control
void SPI_PeripheralControl(SPI_RegDef_t *pSPIx, uint8_t EnorDi);

// SPI SSI Control
void SPI_SSIControl(SPI_RegDef_t *pSPIx, uint8_t EnorDi);

// SPI Initialization/De-initialization
void SPI_Init(SPI_Handle_t *pSPIHandle);
void SPI_DeInit(SPI_RegDef_t *pSPIx);

// SPI Send and Receive Data
void SPI_SendData(SPI_RegDef_t *pSPIx, uint8_t *pTxBuffer, uint32_t Length);
void SPI_ReceiveData(SPI_RegDef_t *pSPIx, uint8_t *pRxBuffer, uint32_t Length);

// IRQ Configuration and ISR Handling
void SPI_IRQInterruptConfig(uint8_t IRQNumber, uint8_t EnorDi);
void SPI_IRQPriorityConfig(uint8_t IRQNumber, uint8_t IRQPriority);
void SPI_IRQHandling(SPI_Handle_t *pSPIHandle);


#endif /* DRIVERS_INC_STM32F446XX_SPI_DRIVER_H_ */
