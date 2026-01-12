//#include "main.h"
//#include "pid.h"
//#include "ctrl.h"
//#include "motor.h"
//
//
//float PID_OUTPUT()
//{
//    PID_Controller my_pid;
//    PID_Init(my_pid, 10,0 , 5 , 0, 10);
//    float pid_output = PID_Calculate(my_pid, err);
//    return pid_output;
//}
//
//
//
//void TIM4_IRQHandler(void) {
//
//
//
//        __HAL_TIM_CLEAR_FLAG(&htim4, TIM_FLAG_UPDATE);
//
//        // 1. 读取传感器状态（这里需要根据你的传感器硬件来编写）
//        // 例如：
//        // state.x1 = HAL_GPIO_ReadPin(SENSOR1_GPIO_Port, SENSOR1_Pin);
//        // state.x2 = HAL_GPIO_ReadPin(SENSOR2_GPIO_Port, SENSOR2_Pin);
//        // ... 读取x3到x8
//
//
//        float output = PID_OUTPUT()
//
//
//        float left_speed = MEDIUM - pid_output;  // 左电机
//        float right_speed = MEDIUM + pid_output; // 右电机
//
//        // 5. 限制电机速度范围
//        if (left_speed > 200.0) left_speed = 200.0;
//        if (left_speed < -200.0) left_speed = -200.0;
//        if (right_speed > 200.0) right_speed = 200.0;
//        if (right_speed < -200.0) right_speed = -200.0;
//
//        // 6. 控制电机
//        Car_Speed((int)left_speed ,(int)Right_speed);
//
//
//
//    /* USER CODE END TIM4_IRQn 0 */
//    HAL_TIM_IRQHandler(&htim4);
//    /* USER CODE BEGIN TIM4_IRQn 1 */
//
//    /* USER CODE END TIM4_IRQn 1 */
//}
//
//
////void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
////{
////    if (htim->Instance == TIM1)
////    {
////    	read_encoder();
////        PID_OUTPUT(err);
////    }
////}
