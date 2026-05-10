#include <FreeRTOS.h>
#include <task.h>

#define RCC_APB2ENR (*(volatile unsigned int*)0x40021018)
#define GPIOC_CRH   (*(volatile unsigned int*)0x40011004)
#define GPIOC_ODR   (*(volatile unsigned int*)0x4001100C)

void hardware_init(void)
{
    // 开GPIOC时钟
    RCC_APB2ENR |= (1 << 4);

    // PC13 推挽输出
    GPIOC_CRH &= ~(0xF << 20);
    GPIOC_CRH |=  (0x2 << 20);
}

void toggle_led(void)
{
    GPIOC_ODR ^= (1 << 13);
}


void led_task(void *arg)
{
    while (1)
    {
        toggle_led();
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

int main(void)
{
    hardware_init(); // GPIO初始化

    xTaskCreate(led_task, "LED", 128, NULL, 1, NULL);

    vTaskStartScheduler();

    while (1);
}

