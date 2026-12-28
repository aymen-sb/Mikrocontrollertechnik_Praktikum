#include "gpio_out.h"

void app_main(void)
{
    initGPIOOutput();
    setGPIOasOutput(0);
    setOutput(0, 1);
}
