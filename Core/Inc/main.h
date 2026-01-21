/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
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
#define en0_Pin GPIO_PIN_1
#define en0_GPIO_Port GPIOA
#define en1_Pin GPIO_PIN_2
#define en1_GPIO_Port GPIOA
#define en2_Pin GPIO_PIN_3
#define en2_GPIO_Port GPIOA
#define en3_Pin GPIO_PIN_4
#define en3_GPIO_Port GPIOA
#define LED_RED_Pin GPIO_PIN_5
#define LED_RED_GPIO_Port GPIOA
#define LED_GREEN_Pin GPIO_PIN_6
#define LED_GREEN_GPIO_Port GPIOA
#define LED_YELLOW_Pin GPIO_PIN_7
#define LED_YELLOW_GPIO_Port GPIOA
#define a_Pin GPIO_PIN_0
#define a_GPIO_Port GPIOB
#define b_Pin GPIO_PIN_1
#define b_GPIO_Port GPIOB
#define c_Pin GPIO_PIN_2
#define c_GPIO_Port GPIOB
#define d_h_Pin GPIO_PIN_10
#define d_h_GPIO_Port GPIOB
#define e_h_Pin GPIO_PIN_11
#define e_h_GPIO_Port GPIOB
#define f_h_Pin GPIO_PIN_12
#define f_h_GPIO_Port GPIOB
#define g_h_Pin GPIO_PIN_13
#define g_h_GPIO_Port GPIOB
#define LED_REDH_Pin GPIO_PIN_8
#define LED_REDH_GPIO_Port GPIOA
#define LED_GREENH_Pin GPIO_PIN_9
#define LED_GREENH_GPIO_Port GPIOA
#define LED_YELLOWH_Pin GPIO_PIN_10
#define LED_YELLOWH_GPIO_Port GPIOA
#define sw0_Pin GPIO_PIN_11
#define sw0_GPIO_Port GPIOA
#define sw1_Pin GPIO_PIN_12
#define sw1_GPIO_Port GPIOA
#define sw2_Pin GPIO_PIN_13
#define sw2_GPIO_Port GPIOA
#define d_Pin GPIO_PIN_3
#define d_GPIO_Port GPIOB
#define e_Pin GPIO_PIN_4
#define e_GPIO_Port GPIOB
#define f_Pin GPIO_PIN_5
#define f_GPIO_Port GPIOB
#define g_Pin GPIO_PIN_6
#define g_GPIO_Port GPIOB
#define a_h_Pin GPIO_PIN_7
#define a_h_GPIO_Port GPIOB
#define b_h_Pin GPIO_PIN_8
#define b_h_GPIO_Port GPIOB
#define c_h_Pin GPIO_PIN_9
#define c_h_GPIO_Port GPIOB
/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
