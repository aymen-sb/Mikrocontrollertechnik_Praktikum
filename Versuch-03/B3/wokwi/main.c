#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>
#include "driver/gpio.h"
#include "driver/ledc.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define ON 1
#define OFF 0
#define IR_SENSOR GPIO_NUM_4
#define SUMMER_PIN GPIO_NUM_5

// Wokwi: passiver Piezo an GPIO5 und Kontroll-LED an GPIO3
void setup_buzzer(void)
{
    gpio_set_direction(GPIO_NUM_3, GPIO_MODE_OUTPUT);
    ledc_timer_config_t timer = {
        .speed_mode = LEDC_LOW_SPEED_MODE,
        .timer_num = LEDC_TIMER_0,
        .duty_resolution = LEDC_TIMER_8_BIT,
        .freq_hz = 2500,
        .clk_cfg = LEDC_AUTO_CLK
    };
    ledc_timer_config(&timer);
    ledc_channel_config_t channel = {
        .gpio_num = SUMMER_PIN,
        .speed_mode = LEDC_LOW_SPEED_MODE,
        .channel = LEDC_CHANNEL_0,
        .timer_sel = LEDC_TIMER_0,
        .duty = 0
    };
    ledc_channel_config(&channel);
}

void buzzer(bool on)
{
    ledc_set_duty(LEDC_LOW_SPEED_MODE, LEDC_CHANNEL_0, on ? 128 : 0);
    ledc_update_duty(LEDC_LOW_SPEED_MODE, LEDC_CHANNEL_0);
    gpio_set_level(GPIO_NUM_3, on);
    puts(on ? "BEEP ON" : "BEEP OFF");
}

// Simulation only: block the task until the GPIO interrupt arrives.
static TaskHandle_t alarm_task;

void AlarmOn(void *arg) {
    (void)arg;
    gpio_intr_disable(IR_SENSOR);
    vTaskNotifyGiveFromISR(alarm_task, NULL);
}

void setup_gpio() {
    gpio_set_direction(IR_SENSOR, GPIO_MODE_INPUT);
    gpio_set_pull_mode(IR_SENSOR, GPIO_PULLUP_ONLY);
    setup_buzzer();
    gpio_set_intr_type(IR_SENSOR, GPIO_INTR_NEGEDGE);
    gpio_install_isr_service(0);
    gpio_isr_handler_add(IR_SENSOR, AlarmOn, NULL);
}

void piep(uint32_t pd){
    while (pd > 0) {
        buzzer(ON);
        sleep(1);
        buzzer(OFF);
        sleep(1);
        pd--;
    }
}

void app_main(void)
{
    alarm_task = xTaskGetCurrentTaskHandle();
    setup_gpio();
    while (true) {
        puts("DEMO: waiting for GPIO4 (task blocked)");
        ulTaskNotifyTake(pdTRUE, portMAX_DELAY);
        puts("DEMO: GPIO4 detected");
        piep(3);
        while (gpio_get_level(IR_SENSOR) == 0) {
            usleep(20000);
        }
        gpio_intr_enable(IR_SENSOR);
    }
}
