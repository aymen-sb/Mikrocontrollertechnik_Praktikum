#include <stdio.h>
#include <unistd.h>
#include "driver/gpio.h"
#include "timer.h"
#include "temp_measure.h"

void app_main(void)
{
    gpio_set_direction(GPIO_NUM_4, GPIO_MODE_INPUT);
    gpio_set_pull_mode(GPIO_NUM_4, GPIO_PULLUP_ONLY);

    enableClkTSens();
    powerupTSens();
    initUpTimer(4000);
    setCounterValue(0);
    startTimer();

    while (1) {
        if (gpio_get_level(GPIO_NUM_4) == 0) {
            captureTimer();
            uint64_t ticks = ((uint64_t)readTimeHigh() << 32) | readTimeLow();
            unsigned long long seconds = ticks / 10000;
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
