/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#include "Chassic.h"

void Chassic_Forward(void)
{
    Motor1_Forward();
    Motor2_Forward();
    Motor3_Forward();
    Motor4_Forward();
}
void Chassic_Backward(void)
{
    Motor1_Backward();
    Motor2_Backward();
    Motor3_Backward();
    Motor4_Backward();
}
void Chassic_TurnLeft(void)
{
    Motor1_Forward();
    Motor2_Backward();
    Motor3_Backward();
    Motor4_Forward();
}
void Chassic_TurnRight(void)
{
    Motor1_Backward();
   // Motor1_Forward();
   Motor2_Forward();
   Motor3_Forward();
   // Motor4_Forward();
    Motor4_Backward();
}
void Chassic_ShiftLeft(void)
{
    Motor1_Forward();
    Motor2_Backward();
    Motor3_Forward();
    Motor4_Backward();
}
void Chassic_ShiftRight(void)
{
    Motor1_Backward();
    Motor2_Forward();
    Motor3_Backward();
    Motor4_Forward();
}
void Chassic_Stop(void)
{
    Motor_StopAll();
}
