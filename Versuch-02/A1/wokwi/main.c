#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#ifndef MAIN_TIMER_H_
#define MAIN_TIMER_H_

#include <stdint.h>

//Register
#define TIMG_T0CONFIG_REG        (*((volatile uint32_t *) 0x6001F000))
#define TIMG_T0LO_REG            (*((volatile uint32_t *) 0x6001F004))
#define TIMG_T0HI_REG            (*((volatile uint32_t *) 0x6001F008))
#define TIMG_T0UPDATE_REG        (*((volatile uint32_t *) 0x6001F00C))
#define TIMG_T0_LOADLO_REG       (*((volatile uint32_t *) 0x6001F018))
#define TIMG_T0_LOADHI_REG       (*((volatile uint32_t *) 0x6001F01C))
#define TIMG_T0LOAD_REG          (*((volatile uint32_t *) 0x6001F020))

//Functions for using timer functionalities

void initUpTimer(uint16_t div){
   /*Configure Timer0 with the following features
    * - counting up
    * - with a divider value of div
    * - Choose XTAL_CLK as clock source
    */

    TIMG_T0CONFIG_REG &= ~(1u << 31);
    TIMG_T0CONFIG_REG |= (1u << 30);
    TIMG_T0CONFIG_REG |= (1u << 9);
    TIMG_T0CONFIG_REG &= ~(0xFFFFu << 13);
    TIMG_T0CONFIG_REG |= ((uint32_t)div << 13);
    TIMG_T0CONFIG_REG |= (1u << 12); // Teiler neu starten
}

void startTimer(void){
   /* Enable Timer0*/

    TIMG_T0CONFIG_REG |= (1u << 31);
}

void stopTimer(void){
   /* Disable Timer0*/

    TIMG_T0CONFIG_REG &= ~(1u << 31);
}

void setCounterValue(uint64_t val){
   /* 1. Store value that should be loaded into the counter of timer0
    * in respective registers.
    * 2. Set bit in respective register to copy the value
    * into the counter*/

    TIMG_T0_LOADLO_REG = (uint32_t)val;
    TIMG_T0_LOADHI_REG = (uint32_t)(val >> 32) & 0x3FFFFFu;
    TIMG_T0LOAD_REG = 1;
}

void captureTimer(void){
   /* Capture the counter value of timer0
    * in the registers TIMG_T0LO_REG and
    * TIMG_T0HI_REG. Block the execution of the
    * function until the register
     * TIMG_T0UPDATE_REG is zero again.
     */

    TIMG_T0UPDATE_REG = (1u << 31);
    while (TIMG_T0UPDATE_REG != 0) {
        // Warten, bis der Zaehlerstand kopiert wurde
    }
}

uint32_t readTimeLow(void){
   /*Return the lower 32 bits of the counter value*/

    return TIMG_T0LO_REG;
}

uint32_t readTimeHigh(void){
   /*Return the higher 32 bits of the counter value*/

    return TIMG_T0HI_REG;
}

#endif /* MAIN_TIMER_H_ */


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
