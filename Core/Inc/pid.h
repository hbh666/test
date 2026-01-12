///*
// * pid.h
// *
// *  Created on: Dec 3, 2025
// *      Author: Lenovo
// */
//
//#ifndef INC_PID_H_
//#define INC_PID_H_
//
////速度环
//typedef struct {
//    float Kp;
//    float Ki;
//    float Kd;
//    float integral;
//    float prev_error;
//} Speed_PID_Controller;
//
//////位置环
////typedef struct {
////    float Kp;
////    float Ki;
////    float Kd;
////    float integral;
////    float prev_error;
////    float integral_limit;
////    float output_limit;
////}Line_PID_Controller;
//
//
//void PID_Init(Speed_PID_Controller *pid, float kp, float ki, float kd, float integral_limit, float output_limit);
//float PID_Calculate(Speed_PID_Controller *pid, float error);
//
//#endif /* INC_PID_H_ */
