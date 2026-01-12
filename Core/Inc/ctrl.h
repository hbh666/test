/*
 * ctrl.h
 *
 *  Created on: Nov 13, 2025
 *      Author: Lenovo
 */

#ifndef INC_CTRL_H_
#define INC_CTRL_H_

void Tracing();
void Tracing_test2();
enum SpeedLevel {
	  STOP = 0,
	  //SLOW = 130,//设置SLOW为转弯时的速度，设置其为有效最低转速
	  SLOW = 125,//小车跑出线外慢速行驶
	  MEDIUM = 130,//设置MEDIUM为基准速度，设置MEDIUM稍比SLOW大一些
	  FAST = 200,//FAST为测试速度
	  AMEND = 10//作为修正值
};

extern int err;

#endif /* INC_CTRL_H_ */







