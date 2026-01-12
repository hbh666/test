///*
// * pid.c
// *
// *  Created on: Dec 3, 2025
// *      Author: Lenovo
// */
//#include "main.h"
//#include "trace.h"
//#include "motor.h"
//#include "stm32f1xx_hal_tim.h"
//#include <stdint.h>
//#include "pid.h"
//
////pid初始化
////Speed_PID_Controller pid;
//void PID_Init(Speed_PID_Controller *pid, float kp, float ki, float kd,float integral_limit, float output_limit) {
//	pid->kp = kp;
//	Speed_PID_Controller->ki = ki;
//	Speed_PID_Controller->kd = kd;
//	Speed_PID_Controller-> prev_error = 0;
//    pid->last_error = 0;
//    pid->integral = 0;
//    pid->derivative = 0;
//    pid->output = 0;
//    pid->integral_limit = integral_limit;
//    pid->output_limit = output_limit;
//}
//
////计算pid
//float PID_Calculate(PID_Controller *pid, float error) {
//    pid->error = error;
//
//    // 积分项（带限幅）
//    pid->integral += pid->error;
//    if (pid->integral > pid->integral_limit) {      //限度函数
//        pid->integral = pid->integral_limit;
//    } else if (pid->integral < -pid->integral_limit) {
//        pid->integral = -pid->integral_limit;
//    }
//
//    // 微分项
//    pid->derivative = pid->error - pid->last_error;
//
//    // PID计算
//    pid->output = pid->kp * pid->error +
//                  pid->ki * pid->integral +
//                  pid->kd * pid->derivative;
//
//    // 输出限幅
//    if (pid->output > pid->output_limit) {
//        pid->output = pid->output_limit;
//    } else if (pid->output < -pid->output_limit) {
//        pid->output = -pid->output_limit;
//    }
//
//    // 保存当前误差
//    pid->last_error = pid->error;
//
//    return pid->output;
//}
//
