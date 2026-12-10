/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#ifndef APPLICATIONS_USER_START_INC_CYT_IRQN_H_
#define APPLICATIONS_USER_START_INC_CYT_IRQN_H_

#include "rtdevice.h"
#include "board.h"
#include "Motor.h"
#include "sg90.h"
#include "Arm.h"
#include "Chassic.h"

void Everything_Init(void);

//typedef enum
//{
//    Forward='1',
//    Backward='2',
//    TurnLeft='3',
//    TurnRight='4',
//    ShiftLeft='5',
//    ShiftRight='6',
//    Stop='7',
//    Reset='a',
//    Up='b',
//    Down='c',
//    Left='d',
//    Right='e',
//    Open='f',
//    Close='g'
//}Control_Instruction_t;

#endif /* APPLICATIONS_USER_START_INC_CYT_IRQN_H_ */
