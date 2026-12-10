/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#include "motor.h"

/* 把 4 个电机的 8 根方向脚配成推挽输出，并先停车 */
void Motor_Init(void)
{
    rt_pin_mode(MOTOR1_IN1, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR1_IN2, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR2_IN1, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR2_IN2, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR3_IN1, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR3_IN2, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR4_IN1, PIN_MODE_OUTPUT);
    rt_pin_mode(MOTOR4_IN2, PIN_MODE_OUTPUT);

    Motor_StopAll();
}

void Motor1_Forward(void)
{
    rt_pin_write(MOTOR1_IN1, GPIO_PIN_SET);
    rt_pin_write(MOTOR1_IN2,GPIO_PIN_RESET);

    }

void Motor1_Backward(void)
{
    rt_pin_write(MOTOR1_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR1_IN2,GPIO_PIN_SET);
    }
void Motor1_Stop(void)
{
    rt_pin_write(MOTOR1_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR1_IN2,GPIO_PIN_RESET);}
void Motor2_Forward(void)
{
    rt_pin_write(MOTOR2_IN1, GPIO_PIN_SET);
    rt_pin_write(MOTOR2_IN2,GPIO_PIN_RESET);
    }
void Motor2_Backward(void)
{
    rt_pin_write(MOTOR2_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR2_IN2,GPIO_PIN_SET);

}
void Motor2_Stop(void)
{
    rt_pin_write(MOTOR2_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR2_IN2,GPIO_PIN_RESET);
}
void Motor3_Forward(void)
{
    rt_pin_write(MOTOR3_IN1, GPIO_PIN_SET);
    rt_pin_write(MOTOR3_IN2,GPIO_PIN_RESET);

}
void Motor3_Backward(void)
{
    rt_pin_write(MOTOR3_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR3_IN2,GPIO_PIN_SET);

}
void Motor3_Stop(void)
{
    rt_pin_write(MOTOR3_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR3_IN2,GPIO_PIN_RESET);
}
void Motor4_Forward(void)
{
    rt_pin_write(MOTOR4_IN1, GPIO_PIN_SET);
    rt_pin_write(MOTOR4_IN2,GPIO_PIN_RESET);

}
void Motor4_Backward(void)
{
    rt_pin_write(MOTOR4_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR4_IN2,GPIO_PIN_SET);
}
void Motor4_Stop(void)
{
    rt_pin_write(MOTOR4_IN1, GPIO_PIN_RESET);
    rt_pin_write(MOTOR4_IN2,GPIO_PIN_RESET);
}
void Motor_StopAll(void)
{
    Motor1_Stop();
    Motor2_Stop();
    Motor3_Stop();
    Motor4_Stop();
}

