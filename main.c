#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "bit.h"

void app_main(void)
{
    bit_init();

    while (1) {
        bit_tick();
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
