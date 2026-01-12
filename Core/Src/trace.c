/*
 * trace.c
 *
 *  Created on: Nov 13, 2025
 *      Author: Lenovo
 */
#include "trace.h"
#include "main.h"
#include "GPIO.h"
#include <stdint.h>

uint8_t value[8] = {0};
void read_sensor(uint8_t* value){  //传入一个value数组，将传感器8个数据依次赋值给value
	value[0] = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_15);
	value[1] = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_14);
	value[2] = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
	value[3] = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_5);
	value[4] = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_4);
	value[5] = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_3);
	value[6] = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_15);
	value[7] = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_12);
}

//寻黑线返回0，白色返回1
uint8_t output(uint8_t* values) {//将数组中的值按位赋值给result，得到了一个类似于11110000的数
    uint8_t result = 0;

    for (int i = 0; i < 8; i++) {
        // 只取最低位（确保值为0或1）
        uint8_t bit_value = values[i] & 0x01;

        // 将位值移到对应位置并合并到结果中
        result |= (bit_value << i);
    }

    return result;
}

uint8_t sensor_data(){//最后小车控制代码调用这个函数，获取16进制传感器的值
	uint8_t result = 0;
	read_sensor(value);

	result = output(value);

	return result;
}

