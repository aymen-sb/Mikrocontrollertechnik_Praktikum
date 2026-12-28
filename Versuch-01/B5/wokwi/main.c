#include <stdbool.h>
#include <unistd.h>

#ifndef MAIN_GPIO_OUT_H_
#define MAIN_GPIO_OUT_H_

#include "stdint.h"

//Register zur Konfiguration de Multiplexer für GPIO0, GPIO1, GPIO2 und GPIO3
#define GPIO_FUNC0_OUT_SEL_CFG_REG *((volatile uint32_t *)0x60004554)
#define GPIO_FUNC1_OUT_SEL_CFG_REG *((volatile uint32_t *)0x60004558)
#define GPIO_FUNC2_OUT_SEL_CFG_REG *((volatile uint32_t *)0x6000455C)
#define GPIO_FUNC3_OUT_SEL_CFG_REG *((volatile uint32_t *)0x60004560)

//Register zum Setzen der GPIO Pins als Ausgabepin
#define GPIO_ENABLE_REG            *((volatile uint32_t *)0x60004020)

//Register zum Setzen der Ausgabe
#define GPIO_OUT_REG                *((volatile uint32_t *)0x60004004)
//initGPIOOutput() configures the internal multiplexers to forward the first
//four bits of GPIO_OUT_REG to GPIO0, GPIO1, GPIO2 and GPIO3
void initGPIOOutput(){
   GPIO_FUNC0_OUT_SEL_CFG_REG = 0x80;
   GPIO_FUNC1_OUT_SEL_CFG_REG = 0x80;
   GPIO_FUNC2_OUT_SEL_CFG_REG = 0x80;
   GPIO_FUNC3_OUT_SEL_CFG_REG = 0x80;
}

//setGPIOasOUTPUT(uint32_t pin) configures the GPIO pin (number specified by pin)
//as an output pin
//e.g. setGPIOasOutput(1); -> enables GPIO1 as output
void setGPIOasOutput(uint32_t pin){
   GPIO_ENABLE_REG |= (1 << pin);
}

//After calling initGPIOOutput() and setGPIOasOutput(),
//setOutput(uint32_t pin, uint32_t out) sets the output value
//of GPIO0, GPIO1, GPIO2 and GPIO3
//e.g. setOutput(1, 0); -> sets the output value of GPIO1 to 0
//setOutput(3, 1); -> sets the output value of GPIO3 to 1
void setOutput(uint32_t pin, uint32_t out){
   if (out == 1) {
      GPIO_OUT_REG |= (1 << pin);
   } else {
      GPIO_OUT_REG &= ~(1 << pin);
   }
}

#endif /* MAIN_GPIO_OUT_H_ */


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
