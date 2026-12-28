#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include "timer.h"

void app_main(void)
{
    initUpTimer(4000);
    setCounterValue(0);
    startTimer();
    sleep(5);
    stopTimer();
    captureTimer();

    printf("Zaehlerstand (lower 32 Bits): %u\n", (unsigned int) readTimeLow());
    printf("Zaehlerstand (higher 32 Bits): %u\n", (unsigned int) readTimeHigh());
    printf("Zeit in sek.: %.8f\n", ((float) readTimeLow()) * 0.0001f);
}
