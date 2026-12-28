#include <stdbool.h>
#include <unistd.h>
#include "gpio_out.h"
#include "gpio_in.h"

void app_main(void)
{
    initGPIOOutput();
    initGPIOInput();

    for (int i = 0; i < 4; i++) {
        setGPIOasOutput(i);
    }

    while (true) {
        for (int i = 0; i < 4; i++) {
            if (readInput(4 + i) == 0) {
                setOutput(i, 1);
            } else {
                setOutput(i, 0);
            }
        }
    }
}
