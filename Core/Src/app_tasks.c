
#include "main.h"
#include "app_tasks.h"
#include "cmsis_os2.h"

/* Button event flag */
static volatile uint8_t button_pressed = 0;

/* Blue LED task: blink every 100 ms */
void Blue_LED_Task(void *argument)
{
    for (;;)
    {
        BSP_LED_Toggle(LED_BLUE);
        osDelay(100);
    }
}

/* Green LED task: blink every 250 ms */
void Green_LED_Task(void *argument)
{
    for (;;)
    {
        BSP_LED_Toggle(LED_GREEN);
        osDelay(250);
    }
}

/* Red LED task: toggle when B1 is pressed */
void Red_LED_Task(void *argument)
{
    for (;;)
    {
        if (button_pressed == 1)
        {
            button_pressed = 0;

            BSP_LED_Toggle(LED_RED);
        }

        osDelay(10);
    }
}

/* Called when the button interrupt occurs */
void AppTasks_ButtonPressed(void)
{
    button_pressed = 1;
}

/* Create application tasks */
void AppTasks_Init(void)
{
    const osThreadAttr_t blue_attributes = {
        .name = "BlueLED",
        .stack_size = 512,
        .priority = osPriorityNormal
    };

    const osThreadAttr_t green_attributes = {
        .name = "GreenLED",
        .stack_size = 512,
        .priority = osPriorityNormal
    };

    const osThreadAttr_t red_attributes = {
        .name = "RedLED",
        .stack_size = 512,
        .priority = osPriorityAboveNormal
    };

    osThreadNew(Blue_LED_Task, NULL, &blue_attributes);
    osThreadNew(Green_LED_Task, NULL, &green_attributes);
    osThreadNew(Red_LED_Task, NULL, &red_attributes);
}
