#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>
#include "driver/gpio.h"
#include "soc/periph_defs.h"

#define ON 1
#define OFF 0
#define IR_SENSOR GPIO_NUM_4
#define SUMMER_PIN GPIO_NUM_5

volatile bool Summer = OFF;

void AlarmOn(void *arg) {
    (void)arg;
    gpio_intr_disable(IR_SENSOR);
    Summer = ON;
}

void setup_gpio() {
    gpio_set_direction(IR_SENSOR, GPIO_MODE_INPUT);
    gpio_set_pull_mode(IR_SENSOR, GPIO_PULLUP_ONLY);
    gpio_set_direction(SUMMER_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(SUMMER_PIN, OFF);
    // HIGH -> LOW: Objekt erkannt
    gpio_set_intr_type(IR_SENSOR, GPIO_INTR_NEGEDGE);
    gpio_install_isr_service(0);
    gpio_isr_handler_add(IR_SENSOR, AlarmOn, NULL);
    gpio_intr_enable(IR_SENSOR);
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
    printf("Alarm Application started.\n");
    while (true) {
        sleep(1);
        if (Summer == ON){
            printf("Thanks!\n");
            Summer = OFF;
            piep(3);
            gpio_intr_enable(IR_SENSOR);
        } else {
            printf("Give me something to work!\n");
        }
    }
}
