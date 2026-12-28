#include <stdio.h>
#include <unistd.h>
#include "esp_timer.h"

void app_main(void)
{
    puts("Wokwi | esp_timer demo");
    int64_t start = esp_timer_get_time();
    sleep(5);
    int64_t elapsed = esp_timer_get_time() - start;
    printf("Zeit in sek.: %.6f\n", elapsed / 1000000.0);
}
