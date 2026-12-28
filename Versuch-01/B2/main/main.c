#include <stdbool.h>
#include <unistd.h>
#include "gpio_out.h"

void app_main(void)
{
    initGPIOOutput();
    setGPIOasOutput(0);

    while (true) {
        setOutput(0, 1);
        sleep(1);
        setOutput(0, 0);
        sleep(1);
    }
}
