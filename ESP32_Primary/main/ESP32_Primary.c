#include <stdio.h>


#include <stdio.h>
#include <stdint.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

#define FW_VERSION "0.0.1"

static const char *TAG = "TRAIL_LINK";

void app_main(void)
{
    uint32_t heartbeat = 0;

    ESP_LOGI(TAG, "================================");
    ESP_LOGI(TAG, "ZYNEX VENTURES");
    ESP_LOGI(TAG, "TRAIL-LINK Lighting Controller");
    ESP_LOGI(TAG, "Firmware Version: %s", FW_VERSION);
    ESP_LOGI(TAG, "Primary MCU: ESP32");
    ESP_LOGI(TAG, "System Initialization Complete");
    ESP_LOGI(TAG, "================================");

    while (1)
    {
        ESP_LOGI(TAG, "System Heartbeat: %lu",
                 (unsigned long)heartbeat++);

        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

