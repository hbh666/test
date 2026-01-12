///*
// * encoder.c
// *
// *  Created on: Dec 3, 2025
// *      Author: Lenovo
// */
//#include"main.h"
//#include"stm32f1xx_it.h"
//#include"motor.h"
//#include"tim.h"
//
//uint16_t read_encoder()
//{
//	uint16_t encoder_count = __HAL_TIM_GET_COUNTER(&htim2);
//	if (encoder_count > 0xefff) encoder_count = encoder_count - 0xffff;
//	__HAL_TIM_SET_COUNTER(&htim2,0);
//	return encoder_count;
//}
//
