#pragma once

/* ================= 基本配置 ================= */

/* CPU频率（你是72MHz） */
#define configCPU_CLOCK_HZ            72000000

/* Tick频率（1ms一次中断） */
#define configTICK_RATE_HZ            1000

/* 使用抢占式调度 */
#define configUSE_PREEMPTION          1

/* ================= 任务配置 ================= */

#define configMAX_PRIORITIES          5
#define configMINIMAL_STACK_SIZE      128
#define configTOTAL_HEAP_SIZE         (8 * 1024)

/* ================= 功能开关 ================= */

#define configUSE_IDLE_HOOK           0
#define configUSE_TICK_HOOK           0

#define configUSE_MUTEXES             1
#define configUSE_COUNTING_SEMAPHORES 1

#define configSUPPORT_DYNAMIC_ALLOCATION 1
#define configSUPPORT_STATIC_ALLOCATION  0

/* ================= 中断优先级（CM3关键🔥） ================= */

/*
 * Cortex-M 使用低数值 = 高优先级
 * FreeRTOS要求：
 *   所有调用RTOS API的中断优先级 <= configMAX_SYSCALL_INTERRUPT_PRIORITY
 */

#define configKERNEL_INTERRUPT_PRIORITY         255
#define configMAX_SYSCALL_INTERRUPT_PRIORITY    191

/* ================= API裁剪（先全开，方便学习） ================= */

#define INCLUDE_vTaskDelay            1
#define INCLUDE_vTaskDelayUntil       1
#define INCLUDE_vTaskSuspend          1
#define INCLUDE_vTaskDelete           1

/* ================= 中断映射（必须🔥） ================= */

#define xPortPendSVHandler    PendSV_Handler
#define vPortSVCHandler       SVC_Handler
#define xPortSysTickHandler   SysTick_Handler

#define configUSE_16_BIT_TICKS 0
