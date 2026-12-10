/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#include "sg90.h"

/* pwm3 由 drv_pwm.c 在 INIT_DEVICE_EXPORT 阶段注册，main 里才来 find */
static struct rt_device_pwm *pwm = RT_NULL;

void SG90_Init(void)
{
    pwm = (struct rt_device_pwm *)rt_device_find("pwm3");
}
uint32_t Sg90_SetPulse(uint8_t angle)
{
    uint32_t pulse=500+(angle*2000/180);

        if (pulse < 500) {pulse=500;}
        if (pulse>2500) {pulse=2500;}
        return pulse;
}

void SG001_SetAngle(uint8_t angle)
{
    uint32_t pulse=Sg90_SetPulse(angle);
    rt_pwm_set(pwm, 1, 20000000, pulse);
    rt_pwm_enable(pwm, 1);
}
void SG002_SetAngle(uint8_t angle)
{
    uint32_t pulse=Sg90_SetPulse(angle);
    rt_pwm_set(pwm, 2, 20000000, pulse);
    rt_pwm_enable(pwm, 2);
}
void SG003_SetAngle(uint8_t angle)
{
    uint32_t pulse=Sg90_SetPulse(angle);
    rt_pwm_set(pwm, 3, 20000000, pulse);
    rt_pwm_enable(pwm, 3);
}
void SG004_SetAngle(uint8_t angle)
{
    uint32_t pulse=Sg90_SetPulse(angle);
    rt_pwm_set(pwm,4, 20000000, pulse);
    rt_pwm_enable(pwm, 4);
}
