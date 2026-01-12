/*
 * trace.h
 *
 *  Created on: Nov 13, 2025
 *      Author: Lenovo
 */

#ifndef INC_TRACE_H_
#define INC_TRACE_H_
#include <stdint.h>
void read_sensor(uint8_t* value);
uint8_t output(uint8_t* values);
uint8_t sensor_data();

#endif /* INC_TRACE_H_ */
