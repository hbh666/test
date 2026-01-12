/*
 * ctrl.c
 *
 *  Created on: Nov 13, 2025
 *      Author: Lenovo
 */
#include "main.h"
#include "motor.h"
#include "stm32f1xx_hal_tim.h"
#include <stdint.h>
#include "ctrl.h"

int err = 0;
void Tracing()
{
    uint8_t x1,x2,x3,x4,x5,x6,x7,x8;
	x1 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_15);
	x2 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_14);
	x3 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
	x4 = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_5);
	x5 = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_4);
	x6 = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_3);
	x7 = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_15);
	x8 = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_12);


	//优先判断停止情况
	if(x4 == 1&& x5 == 1 &&x1==1&&x2==1&&x3==1&&x6==1&&x7==1&&x8==1){
		Car_Speed(0, 0);
	}
	else if(x4 == 0&& x5 == 0 &&x1==0&&x2==0&&x3==0&&x6==0&&x7==0&&x8==0){
		Car_Speed(0, 0);
	}


	//直行
	else if(x4 == 0&& x5 == 0 &&x1==1&&x2==1&&x3==1&&x6==1&&x7==1&&x8==1){//1110 0111
		Car_Speed(120, 135);
	}
	else if(x4 == 0&& x5 == 1 &&x1==1&&x2==1&&x3==1&&x6==1&&x7==1&&x8==1){//1110 1111
			Car_Speed(120, 135);
		}
	else if(x4 == 1&& x5 == 0 &&x1==1&&x2==1&&x3==1&&x6==1&&x7==1&&x8==1){//1111 0111
			Car_Speed(120, 135);
		}

	//左一
	else if(x1 == 1&& x2 == 1 &&x3==0&&x4==1&&x5==1&&x6==1&&x7==1&&x8==1){//1101 1111
			Car_Speed(120, 150);
		}
	else if(x1 == 1&& x2 == 1 &&x3==0&&x4==0&&x5==1&&x6==1&&x7==1&&x8==1){//1100 1111
			Car_Speed(120,150);
		}

	//右一
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==0&&x7==1&&x8==1){//1111 1011
			Car_Speed(150, 135);
		}
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==0&&x6==0&&x7==1&&x8==1){//1111 0011
			Car_Speed(150, 135);
		}

	//左二
	else if(x1 == 1&& x2 == 0 &&x3==0&&x4==1&&x5==1&&x6==1&&x7==1&&x8==1){//1001 1111
			Car_Speed(110, 155);
		}
	else if(x1 == 1&& x2 == 0 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==1&&x8==1){//1011 1111
			Car_Speed(110, 155);
		}

	//右二
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==0&&x7==0&&x8==1){//1111 1001
			Car_Speed(155, 110);
		}
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==0&&x8==1){//1111 1101
			Car_Speed(155, 110);
		}


	//左三
	else if(x1 == 0&& x2 == 0 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==1&&x8==1){//0011 1111
			Car_Speed(100,160);
		}
	else if(x1 == 0&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==1&&x8==1){//0111 1111
			Car_Speed(100, 160);
		}

	//右三
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==0&&x8==0){//1111 1100
			Car_Speed(150, 120);
		}
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==1&&x6==1&&x7==1&&x8==0){//1111 1110
			Car_Speed(150, 120);
		}

	//左直角
	else if(x1 == 0&& x2 == 0 &&x3==0&&x4==0&&x5==1&&x6==1&&x7==1&&x8==1){//0000 1111
			Car_Speed(0, 135);
		}

	//右直角
	else if(x1 == 1&& x2 == 1 &&x3==1&&x4==1&&x5==0&&x6==0&&x7==0&&x8==0){//1111 0000
			Car_Speed(120, 0);
		}
	else {
		Car_Speed(200, 150);
	}



//    //寻黑线返回0，白色返回1
//    uint8_t flags;
//    flags = (x1<<7) | (x2<<6) | (x3<<6) | (x4<<6) | (x5<<6) | (x6<<6) | (x7<<6) | (x8<<0);   // 8 个 bit 拼成 1 字节
//    switch(flags){
//        //直行
//        case(0xEF)://1110 1111
//            Car_Speed(MEDIUM, MEDIUM+11);
//
//        	break;
//        case(0xF7)://1111 0111
//            Car_Speed(MEDIUM, MEDIUM+11);
//
//        	break;
//        case(0xE7)://11100111
//            Car_Speed(MEDIUM, MEDIUM+11);
//        	err = 0;
//        	break;
//        //左转一
//        case(0xDF)://1101 1111
//            Car_Speed(MEDIUM-20 , MEDIUM);
//        	err = -2;
//        	break;
//        case(0xCF)://1100 1111
//            Car_Speed(MEDIUM-20 , MEDIUM);
//        	err = -2;
//        	break;
//        //右转一
//        case(0xFB)://1111 1011
//            Car_Speed(MEDIUM , MEDIUM-20);
//        	err = 2;
//        	break;
//        case(0xF3)://1111 0011
//            Car_Speed(MEDIUM , MEDIUM-20);
//        	err = 2;
//        	break;
//        //左转二
//        case(0x9F)://1001 1111
//            Car_Speed(STOP, MEDIUM);
//        	err = -3;
//        	break;
//        case(0xBF)://1011 1111
//            Car_Speed(STOP , MEDIUM);
//        	err = -3;
//        	break;
//        //右转二
//        case(0xF9)://1111 1001
//            Car_Speed(MEDIUM , STOP);
//        	err = 3;
//        	break;
//        case(0xFD)://1111 1101
//            Car_Speed(MEDIUM , STOP);
//        	err = 3;
//        	break;
//        //左直转
//        case(0x7F):
//            Car_Speed(STOP , MEDIUM);
//        	err = -10;
//        	break;
//        case(0x3F):
//            Car_Speed(STOP , MEDIUM);
//        	err = -10;
//        	break;
//        case(0x1F):
//            Car_Speed(STOP , MEDIUM);
//            err = -10;
//        	break;
//        case(0xF):
//            Car_Speed(STOP , MEDIUM+11);
//            err = -10;
//        	break;
//        //右直转
//        case(0xFE):
//            Car_Speed(MEDIUM , STOP);
//        	err = 10;
//        	break;
//        case(0xFC):
//            Car_Speed(MEDIUM , STOP);
//        	err = 10;
//        	break;
//        case(0xF8):
//            Car_Speed(MEDIUM , STOP);
//            err = 10;
//        	break;
//        case(0xF0):
//            Car_Speed(MEDIUM+11 , STOP);
//            err = 10;
//        	break;
//        case(0x00):
//			Car_Speed(MEDIUM, MEDIUM);
//        	err = 10;
//        	break;
//    }
}

void Tracing_test2()
{
	Car_Speed(120,135);
//	int i = 0;
//	for( i = 100 ; i < 200 ; i++)
//	{
//		Car_Speed(i,-i);
//		HAL_Delay(50);
//		if (i == 199) break;
//	}
}

