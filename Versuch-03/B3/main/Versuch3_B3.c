#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>
#include "driver/gpio.h"
#include "esp_sleep.h"
#include "esp_err.h"

#define ON 1
#define OFF 0
#define IR_SENSOR GPIO_NUM_4
#define SUMMER_PIN GPIO_NUM_5

void setup_gpio() {
    gpio_set_direction(IR_SENSOR, GPIO_MODE_INPUT);
    gpio_set_pull_mode(IR_SENSOR, GPIO_PULLUP_ONLY);
    gpio_set_direction(SUMMER_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(SUMMER_PIN, OFF);
    ESP_ERROR_CHECK(gpio_wakeup_enable(IR_SENSOR, GPIO_INTR_LOW_LEVEL));
    ESP_ERROR_CHECK(esp_sleep_enable_gpio_wakeup());
}

void piep(uint32_t pd){
    while (pd > 0) {
        gpio_set_level(SUMMER_PIN, ON);
        sleep(1);
        gpio_set_level(SUMMER_PIN, OFF);
        sleep(1);
        pd--;
    }
}

void app_main(void)
{
    setup_gpio();
    while (true) {
        printf("Light sleep: GPIO4\n");
        fflush(stdout);
        ESP_ERROR_CHECK(esp_light_sleep_start());

        if (esp_sleep_get_wakeup_cause() == ESP_SLEEP_WAKEUP_GPIO) {
            printf("GPIO wake-up: 3 x piep\n");
            piep(3);
        }

        // Erst nach Freigabe wieder schlafen
        while (gpio_get_level(IR_SENSOR) == 0) {
            usleep(20000);
        }
    }
}
