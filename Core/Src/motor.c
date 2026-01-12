#include "main.h"
#include "i2c.h"
#include "gpio.h"
#include "tim.h"

void Car_Speed(int Left_speed ,int Right_speed)
{
	//RESET低电平 SET高电平
		//左侧电机

	//PB12 = IN1   PB13 = IN2    PB14 = IN3
		if(Left_speed>0 && Right_speed>0)//
		{

			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_RESET);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_3,Left_speed);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_4,Right_speed);

		}
		else if(Left_speed>0 && Right_speed<0)
		{
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_SET);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_3,Left_speed);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_4,-Right_speed);
		}
		else if(Left_speed<0 && Right_speed>0)
		{
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_RESET);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_3,-Left_speed);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_4,Right_speed);
		}
		else if(Left_speed<0 && Right_speed<0 )
		{
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_SET);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_3,-Left_speed);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_4,-Right_speed);
		}
		else
		{

			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_SET);
			__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,0);         //PA7
		}


		//右侧电机
	//	if(Right_speed>0 && Right_speed<0)
	//	{
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_SET);
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_RESET);
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_RESET);
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_SET);
	//		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_2,Right_speed); //PA6
	//	}
	//	else if(Right_speed<0)
	//	{
	//
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_14, GPIO_PIN_SET);
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_15, GPIO_PIN_RESET);
	//		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_2,-Right_speed); //PA6
	//	}
	//	else
	//	{
	//
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_12, GPIO_PIN_SET);
	//		HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_SET);
	//		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_2,0);         //PA6
	//	}

	}
//	for (int i = 0; i < 200; i++)
//	{
//		HAL_Delay(1);
//		Car_speed(200,200);
//	}


