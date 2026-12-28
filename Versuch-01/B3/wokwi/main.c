#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>

#ifndef MAIN_GPIO_IN_H_
#define MAIN_GPIO_IN_H_

#include "stdint.h"

//Register zur Aktivierung der Eingabe für GPIO4, GPIO5, GPIO6 und GPIO7
#define IO_MUX_GPIO4_REG *((volatile uint32_t *) 0x60009014)
#define IO_MUX_GPIO5_REG *((volatile uint32_t *) 0x60009018)
#define IO_MUX_GPIO6_REG *((volatile uint32_t *) 0x6000901C)
#define IO_MUX_GPIO7_REG *((volatile uint32_t *) 0x60009020)

//Register zum Setzen der Ausgabe
#define GPIO_IN_REG                         *((volatile uint32_t *) 0x6000403C)

//initGPIOInput() activates GPIO4, GPIO5, GPIO6 and GPIO7 pin to store the
//inputs in GPIO_IN_REG
void initGPIOInput(){
   // Bit 9: Eingang, Bit 8: Pull-up fuer die Taster in Wokwi
   IO_MUX_GPIO4_REG |= (1 << 9) | (1 << 8);
   IO_MUX_GPIO5_REG |= (1 << 9) | (1 << 8);
   IO_MUX_GPIO6_REG |= (1 << 9) | (1 << 8);
   IO_MUX_GPIO7_REG |= (1 << 9) | (1 << 8);
}

//After calling initGPIOInput(), calling readInput(uint32_t pin, uint32_t out)
//return the input level of either GPIO0, GPIO1, GPIO2 or GPIO3
//e.g. readInput(1); -> returns the input value of GPIO1
uint32_t readInput(uint32_t pin){
   usleep(100000); //For debouncing
   return (GPIO_IN_REG >> pin) & 1;
}

#endif /* MAIN_GPIO_IN_H_ */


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
