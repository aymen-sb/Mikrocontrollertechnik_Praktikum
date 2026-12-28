#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>
#include "driver/gpio.h"

#define ON 1
#define OFF 0
#define IR_SENSOR GPIO_NUM_4
#define SUMMER_PIN GPIO_NUM_5

void AlarmOn(void) {
    gpio_set_level(SUMMER_PIN, ON);
}

void AlarmOff(void){
    gpio_set_level(SUMMER_PIN, OFF);
}

void setup() {
    gpio_set_direction(IR_SENSOR, GPIO_MODE_INPUT);
    gpio_set_pull_mode(IR_SENSOR, GPIO_PULLUP_ONLY);
    gpio_set_direction(SUMMER_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(SUMMER_PIN, OFF);
}

void app_main(void)
{
    setup();
    printf("Alarm Application started!\n");
    while (true) {
        if (gpio_get_level(IR_SENSOR) == 0){
            AlarmOn();
            sleep(1);
            AlarmOff();
        }
        printf("I am polling the IR-Sensor. Do not give me another task! Otherwise I could miss it!\n");
        usleep(100000);
    }
}
