# the-RT-Thread-Car

RoboMaster SampleCar 的 RT-Thread 学习工程：蓝牙遥控（USART3）+ 信号量接收 + 邮箱分发到底盘/机械臂线程。

## 功能
- UART3(PB10/PB11) 中断收到蓝牙按键 → `rt_sem_release` 唤醒接收线程
- 接收线程 `rt_device_read` 读字节，按字符分类 → `rt_mb_send` 投递到 `chassic_mb` / `arm_mb`
- 底盘线程/机械臂线程阻塞在邮箱上，收到命令后调用 `Chassic_*` / `Arm_*`

## 目录
- `applications/User/Start`：CYT_IRQN.c（蓝牙 + IPC 调度）
- `applications/User/APP`：Chassic.c / Arm.c
- `applications/User/BSP`：Motor.c / sg90.c
- `rt-thread/`：RT-Thread 5.1.0 内核
