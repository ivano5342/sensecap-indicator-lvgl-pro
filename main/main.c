/*
 * Step 3a: boot to a log line, and prove the memory config is what
 * sdkconfig.defaults asked for (flash size, PSRAM present and mapped, heap split).
 */
#include <inttypes.h>
#include "esp_chip_info.h"
#include "esp_flash.h"
#include "esp_heap_caps.h"
#include "esp_log.h"
#include "esp_psram.h"

static const char *TAG = "app";

void app_main(void)
{
    esp_chip_info_t chip;
    esp_chip_info(&chip);

    uint32_t flash_size = 0;
    esp_flash_get_size(NULL, &flash_size);

    ESP_LOGI(TAG, "Hello from the SenseCAP Indicator: ESP32-S3 rev v%d.%d, %d cores",
             chip.revision / 100, chip.revision % 100, chip.cores);
    ESP_LOGI(TAG, "flash: %" PRIu32 " MB, PSRAM: %u MB",
             flash_size / (1024 * 1024), (unsigned)(esp_psram_get_size() / (1024 * 1024)));
    ESP_LOGI(TAG, "heap free: internal %u KB, PSRAM %u KB",
             (unsigned)(heap_caps_get_free_size(MALLOC_CAP_INTERNAL) / 1024),
             (unsigned)(heap_caps_get_free_size(MALLOC_CAP_SPIRAM) / 1024));
}
