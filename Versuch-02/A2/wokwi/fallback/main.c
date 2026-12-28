#pragma GCC optimize ("O0")
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <math.h>
#include "esp_timer.h"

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
    puts("Wokwi | esp_timer demo");
    int64_t start = esp_timer_get_time();
    unsigned long long fak_res = (unsigned long long) fakultaet(30);
    int64_t elapsed = esp_timer_get_time() - start;
    printf("fakultaet(30): %llu | %.3f ms\n", fak_res, elapsed / 1000.0);

    start = esp_timer_get_time();
    double pi_res = pi(1000);
    elapsed = esp_timer_get_time() - start;
    printf("pi(1000): %f | %.3f ms\n", pi_res, elapsed / 1000.0);
}
