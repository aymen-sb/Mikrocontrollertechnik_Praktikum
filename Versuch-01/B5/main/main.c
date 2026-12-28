#include <stdbool.h>
#include <unistd.h>
#include "gpio_out.h"
#include "gpio_in.h"

void app_main(void)
{
    int led = 0;

    initGPIOOutput();
    initGPIOInput();

    for (int i = 0; i < 4; i++) {
        setGPIOasOutput(i);
    }

    setOutput(led, 1);

    while (true) {
        if (readInput(4) == 0) {
            setOutput(led, 0);
            led++;
            if (led == 4) {
                led = 0;
            }
            setOutput(led, 1);

            while (readInput(4) == 0) {
                // Pro Tastendruck nur einen Schritt
            }
        }
    }
}
