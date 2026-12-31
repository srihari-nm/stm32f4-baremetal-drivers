/*
 * stm32f446xx_gpio_driver.c
 *
 *  Created on: 31-Dec-2026
 *      Author: Srihari N
 */

#include "stm32f446xx_gpio_driver.h"


// GPIO Peripheral Clock Control
void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnorDi) {
	if (EnorDi == ENABLE) {
		if (pGPIOx == GPIOA) {
			GPIOA_PCLK_EN;
		} else if (pGPIOx == GPIOB) {
			GPIOB_PCLK_EN;
		} else if (pGPIOx == GPIOC) {
			GPIOC_PCLK_EN;
		} else if (pGPIOx == GPIOD) {
			GPIOD_PCLK_EN;
		} else if (pGPIOx == GPIOE) {
			GPIOE_PCLK_EN;
		} else if (pGPIOx == GPIOF) {
			GPIOF_PCLK_EN;
		} else if (pGPIOx == GPIOG) {
			GPIOG_PCLK_EN;
		} else if (pGPIOx == GPIOH) {
			GPIOH_PCLK_EN;
		}
	} else {
		if (pGPIOx == GPIOA) {
			GPIOA_PCLK_DI;
		} else if (pGPIOx == GPIOB) {
			GPIOB_PCLK_DI;
		} else if (pGPIOx == GPIOC) {
			GPIOC_PCLK_DI;
		} else if (pGPIOx == GPIOD) {
			GPIOD_PCLK_DI;
		} else if (pGPIOx == GPIOE) {
			GPIOE_PCLK_DI;
		} else if (pGPIOx == GPIOF) {
			GPIOF_PCLK_DI;
		} else if (pGPIOx == GPIOG) {
			GPIOG_PCLK_DI;
		} else if (pGPIOx == GPIOH) {
			GPIOH_PCLK_DI;
		}
	}
}

// GPIO Initialization/De-initialization
void GPIO_Init(GPIO_Handle_t *pGPIOHandle) {

}

void GPIO_DeInit(GPIO_RegDef_t *pGPIOx) {

}

// GPIO Read and Write
uint8_t GPIO_ReadFromPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber) {

}

uint16_t GPIO_ReadFromPort(GPIO_RegDef_t *pGPIOx) {

}

void GPIO_WriteToPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value) {

}

void GPIO_WriteToPort(GPIO_RegDef_t *pGPIOx, uint16_t Value) {

}

void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber) {

}

// IRQ Configuration and ISR Handling
void GPIO_IRQConfig(uint8_t IRGNumber, uint8_t IRQPriority, uint8_t EnorDi) {

}

void GPIO_IRQHandling(uint8_t PinNumber) {

}
