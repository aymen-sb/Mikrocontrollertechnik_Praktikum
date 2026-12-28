#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include "gpio_in.h"

void app_main(void)
{
    initGPIOInput();

    while (true) {
        if (readInput(4) == 0) {
            printf("Taster 0 gedrueckt!\n");
            while (readInput(4) == 0) {
                // Warten, bis der Taster losgelassen wird
            }
        }
    }
}
