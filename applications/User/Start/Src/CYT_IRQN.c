/*
 * Copyright (c) 2006-2021, RT-Thread Development Team
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Change Logs:
 * Date           Author       Notes
 * 2026-12-05     lenovo       the first version
 */



#include "CYT_IRQN.h"

rt_mailbox_t chassic_mb;
rt_mailbox_t arm_mb;
rt_sem_t bl_rx;
rt_device_t bluetooth_device;

#define UART3_DEVICE "uart3"

static rt_err_t bl_rx_ind(rt_device_t dev, rt_size_t size)
{
    (void)dev;
    (void)size;
    rt_sem_release(bl_rx);
    return RT_EOK;
}

void chassic_thread_entry(void *parameter)
{
  rt_ubase_t key;
  for(;;)
  {
      rt_mb_recv(chassic_mb, &key, RT_WAITING_FOREVER);
      switch(key)
      {
      case '1':break;
      case '2':break;
      case '3':break;
      case '4':break;
      case '5':break;
      case '6':break;
      case '7':break;
      default:break;
      }
  }
}

void arm_thread_entry(void *parameter)
{
    rt_ubase_t key;
    for(;;)
    {

        rt_mb_recv(arm_mb, &key, RT_WAITING_FOREVER);
        switch(key)
        {
        case 'a':break;
        case 'b':break;
        case 'c':break;
        case 'd':break;
        case 'e':break;
        case 'f':break;
        case 'g':break;
        default:break;
        }
    }
}

void bluetooh_thread_entry(void *parameter)
{
    char rx_data;
    for(;;)
    {
        rt_sem_take(bl_rx, RT_WAITING_FOREVER);
        while(rt_device_read(bluetooth_device, 0, &rx_data, 1))
        {
        if(rx_data>='1'&&rx_data<='9')
        {
            rt_mb_send(chassic_mb, (rt_ubase_t)rx_data);
        }

        if(rx_data>='a'&&rx_data<='z')
        {
            rt_mb_send(arm_mb, (rt_ubase_t)rx_data);
        }
    }
    }
}
void Everything_Init(void)
{
    Motor_Init();
    Arm_Reset();
    SG90_Init();

    chassic_mb=rt_mb_create("chassic", 8, RT_IPC_FLAG_FIFO);
    arm_mb=rt_mb_create("arm", 8, RT_IPC_FLAG_FIFO);
    bl_rx=rt_sem_create("bl_rx", 0, RT_IPC_FLAG_FIFO);

    bluetooth_device=rt_device_find(UART3_DEVICE);
    rt_device_open(bluetooth_device, RT_DEVICE_FLAG_INT_RX);
    rt_device_set_rx_indicate(bluetooth_device, bl_rx_ind);

    rt_thread_startup(rt_thread_create("chassic", chassic_thread_entry, RT_NULL, 512, 8, 10));
    rt_thread_startup(rt_thread_create("arm", arm_thread_entry, RT_NULL, 512, 9, 10));
    rt_thread_startup(rt_thread_create("bluetooth", bluetooh_thread_entry, RT_NULL, 512, 9, 10));

}

//static rt_err_t rx_ind(rt_device_t device,rt_size_t size)
//{
//    rt_sem_release();
//}


