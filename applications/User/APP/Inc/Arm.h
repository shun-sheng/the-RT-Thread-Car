/* * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#ifndef APPLICATIONS_USER_APP_INC_ARM_H_
#define APPLICATIONS_USER_APP_INC_ARM_H_

#include "sg90.h"
#include "rtdevice.h"
#include "board.h"

#define ARM_STEP_DEG 5
#define ANGLE_HOME  90
#define GRIP_HOME   45

void Arm_Reset(void);            /* 4 个关节回初始姿态 */
void Arm_Up(void);               /* 大臂抬 10 度（SG002 / PA7） */
void Arm_Down(void);             /* 大臂降 10 度（SG002 / PA7） */
void Arm_Left(void);             /* 底座转 10 度（SG001 / PA6） */
void Arm_Right(void);            /* 底座反向 10 度（SG001 / PA6） */
void Gripper_Open(void);         /* 夹爪开（SG004 / PB1） */
void Gripper_Close(void);        /* 夹爪合（SG004 / PB1） */

#endif /* APPLICATIONS_USER_APP_INC_ARM_H_ */
