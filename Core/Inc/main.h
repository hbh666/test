/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define X3_Pin GPIO_PIN_13
#define X3_GPIO_Port GPIOC
#define X2_Pin GPIO_PIN_14
#define X2_GPIO_Port GPIOC
#define X1_Pin GPIO_PIN_15
#define X1_GPIO_Port GPIOC
#define Bluetooth_state_Pin GPIO_PIN_10
#define Bluetooth_state_GPIO_Port GPIOA
#define MPU6050_INT_Pin GPIO_PIN_11
#define MPU6050_INT_GPIO_Port GPIOA
#define X8_Pin GPIO_PIN_12
#define X8_GPIO_Port GPIOA
#define X7_Pin GPIO_PIN_15
#define X7_GPIO_Port GPIOA
#define X6_Pin GPIO_PIN_3
#define X6_GPIO_Port GPIOB
#define X5_Pin GPIO_PIN_4
#define X5_GPIO_Port GPIOB
#define X4_Pin GPIO_PIN_5
#define X4_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
