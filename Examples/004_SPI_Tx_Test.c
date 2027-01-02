/*
 * 004_SPI_Tx_Test.c
 *
 *  Created on: 02-Jan-2027
 *      Author: Srihari N
 */

#include "stm32f446xx.h"
#include <string.h>

// PB12 - SPI2 NSS
// PB13 - SPI2 SCLK
// PB14 - SPI2 MISO
// PB15 - SPI2 MOSI
void SPI_GPIOInit() {
	GPIO_Handle_t SpiPins = {0};

	SpiPins.pGPIOx = GPIOB;
	SpiPins.GPIO_PinConfig.GPIO_PinMode = GPIO_MODE_ALTFN;
	SpiPins.GPIO_PinConfig.GPIO_AltFunMode = 5;
	SpiPins.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_FAST;
	SpiPins.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	SpiPins.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_NO_PUPD;

	GPIO_PeriClockControl(GPIOB, ENABLE);

	// SCLK
	SpiPins.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_13;
	GPIO_Init(&SpiPins);

	// MOSI
	SpiPins.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_15;
	GPIO_Init(&SpiPins);
}

void SPI_InitConfig() {
	SPI_Handle_t SpiHandle = {0};

	SpiHandle.pSPIx = SPI2;
	SpiHandle.SPIConfig.SPI_DeviceMode = SPI_DEVICE_MODE_MASTER;
	SpiHandle.SPIConfig.SPI_BusConfig = SPI_BUS_CONFIG_FD;
	SpiHandle.SPIConfig.SPI_SclkSpeed = SPI_SCLK_SPEED_DIV2;
	SpiHandle.SPIConfig.SPI_DFF = SPI_DFF_8;
	SpiHandle.SPIConfig.SPI_CPOL = SPI_CPOL_LOW;
	SpiHandle.SPIConfig.SPI_CPHA = SPI_CPHA_FIRST;
	SpiHandle.SPIConfig.SPI_SSM = SPI_SSM_DI;

	SPI_PeriClockControl(SPI2, ENABLE);

	SPI_Init(&SpiHandle);

	SPI_SSIControl(SPI2, ENABLE);
}

int main(void) {
	char user_data[] = "Hello World!";

	SPI_GPIOInit();

	SPI_InitConfig();

	SPI_PeripheralControl(SPI2, ENABLE);

	SPI_SendData(SPI2, (uint8_t*)user_data, strlen(user_data));

	SPI_PeripheralControl(SPI2, DISABLE);

	while (1);
}
