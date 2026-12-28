#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <math.h>
#include "timer.h"

uint64_t fakultaet(uint32_t val){
   uint64_t fak = 1;
   uint32_t i;
   if (val == 0){
          return fak;
   }
   for(i=1;i<=val;i++){
          fak *= i;
   }
   return fak;
}

double pi(uint32_t iterations) {
    double pi = 0.0;
    int32_t n = 1;
    int32_t sign = 1;
    uint32_t i;

     // Schleife zur Berechnung der Approximation von PI
     for (i = 0; i < iterations; i++) {
         pi += sign * (4.0 / n);
         n += 2;
         sign = -sign;
     }

     return pi;
}

void app_main(void)
{
    uint64_t ticks; // Teilerwert 1 ergibt 20 000 Takte pro ms

    //Initialize your timer
    initUpTimer(1);
    setCounterValue(0);

    printf("Zeitmessung von fakultaet(30)\n");
    //perform your time measurement of fakultaet(30)

    startTimer();
    unsigned long long fak_res = (unsigned long long) fakultaet(30);
    stopTimer();
    captureTimer();

    printf("Fakultaet: %llu\n", fak_res);
    printf("Zaehlerstand (lower 32 Bits): %u\n", (unsigned int) readTimeLow());
    printf("Zaehlerstand (higher 32 Bits): %u\n", (unsigned int) readTimeHigh());
    ticks = ((uint64_t)readTimeHigh() << 32) | readTimeLow();
    printf("Zeit in ms: %.6f\n", ticks / 20000.0);

    //reset timer value to 0 using the function setCounterValue()
    setCounterValue(0);

    printf("Zeitmessung von pi(1000)\n");
    //perform your time measurement of pi(1000)

    startTimer();
    double pi_res = pi(1000);
    stopTimer();
    captureTimer();

    printf("Pi: %f\n", pi_res);
    printf("Zaehlerstand (lower 32 Bits): %u\n", (unsigned int) readTimeLow());
    printf("Zaehlerstand (higher 32 Bits): %u\n", (unsigned int) readTimeHigh());
    ticks = ((uint64_t)readTimeHigh() << 32) | readTimeLow();
    printf("Zeit in ms: %.6f\n", ticks / 20000.0);
}
