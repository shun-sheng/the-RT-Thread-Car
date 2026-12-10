/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */
#ifndef APPLICATIONS_USER_BSP_INC_SG90_H_
#define APPLICATIONS_USER_BSP_INC_CHASSIC_H_

#include "rtdevice.h"
#include "board.h"

void SG90_Init(void);
uint32_t Sg90_SetPulse(uint8_t angle);
void SG001_SetAngle(uint8_t angle);
void SG002_SetAngle(uint8_t angle);
void SG003_SetAngle(uint8_t angle);
void SG004_SetAngle(uint8_t angle);


#endif /* APPLICATIONS_USER_BSP_INC_SG90_H_ */
