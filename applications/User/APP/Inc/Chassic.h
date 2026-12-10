/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#ifndef APPLICATIONS_USER_APP_INC_CHASSIC_H_
#define APPLICATIONS_USER_APP_INC_CHASSIC_H_

#include "rtdevice.h"
#include "board.h"
#include "Motor.h"

void Chassic_Forward(void);
void Chassic_Backward(void);
void Chassic_TurnLeft(void);
void Chassic_TurnRight(void);
void Chassic_ShiftLeft(void);
void Chassic_ShiftRight(void);
void Chassic_Stop(void);

#endif /* APPLICATIONS_USER_APP_INC_CHASSIC_H_ */
