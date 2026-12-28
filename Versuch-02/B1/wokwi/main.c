#include <stdio.h>
#include <unistd.h>
#include "driver/gpio.h"
#include "esp_timer.h"

// Wokwi demo: change this test byte to try another temperature.
#define TEST_RAW 109

float getTSens(void)
{
    return 0.4386f * TEST_RAW - 20.52f;
}

void app_main(void)
{
    gpio_set_direction(GPIO_NUM_4, GPIO_MODE_INPUT);
    gpio_set_pull_mode(GPIO_NUM_4, GPIO_PULLUP_ONLY);

    int64_t start = esp_timer_get_time();
    puts("Wokwi demo: BTN0 druecken / press BTN0");

    while (1) {
        if (gpio_get_level(GPIO_NUM_4) == 0) {
            unsigned long long seconds = (esp_timer_get_time() - start) / 1000000;
            printf("SIMULATION | Testwert / test raw = %d\n", TEST_RAW);
            float temp = getTSens();

            printf("################################\n");
            printf("Temperatur (in Celcius): %.3f\n", temp);
            printf("Zeitstempel (in sek.): %llu\n", seconds);
            printf("################################\n");

            sleep(1);
            while (gpio_get_level(GPIO_NUM_4) == 0) {
                usleep(10000);
            }
        }
        usleep(10000);
    }
}
