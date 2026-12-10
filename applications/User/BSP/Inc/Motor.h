/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#ifndef APPLICATIONS_USER_BSP_INC_MOTOR_H_
#define APPLICATIONS_USER_BSP_INC_MOTOR_H_
#include "board.h"
#include "rtdevice.h"
enum
{
    MOTOR1_IN1=GET_PIN(A,8),
    MOTOR1_IN2=GET_PIN(B,15),
    MOTOR2_IN1=GET_PIN(A,0),
    MOTOR2_IN2=GET_PIN(C,15),
    MOTOR3_IN1=GET_PIN(A,1),
    MOTOR3_IN2=GET_PIN(A,2),
    MOTOR4_IN1=GET_PIN(B,13),
    MOTOR4_IN2=GET_PIN(B,14),
    };

void Motor_Init(void);
void Motor1_Forward(void);
void Motor1_Backward(void);
void Motor1_Stop(void);
void Motor2_Forward(void);
void Motor2_Backward(void);
void Motor2_Stop(void);
void Motor3_Forward(void);
void Motor3_Backward(void);
void Motor3_Stop(void);
void Motor4_Forward(void);
void Motor4_Backward(void);
void Motor4_Stop(void);
void Motor_StopAll(void);

#endif /* APPLICATIONS_USER_BSP_INC_MOTOR_H_ */
