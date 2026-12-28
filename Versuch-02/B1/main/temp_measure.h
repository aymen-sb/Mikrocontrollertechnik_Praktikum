#ifndef MAIN_SENS_TEMPERATURE_H_
#define MAIN_SENS_TEMPERATURE_H_

#include <stdint.h>

//Register
#define APB_SARADC_APB_TSENS_CTRL_REG          *((volatile uint32_t *) 0x60040058)
#define SYSTEM_PERIP_CLK_EN1_REG               *((volatile uint32_t *) 0x600C0014)
#define SYSTEM_PERIP_RST_EN1_REG               *((volatile uint32_t *) 0x600C001C)
#define APB_SARADC_APB_TSENS_CTRL2_REG         *((volatile uint32_t *) 0x6004005C)

//Functions to use on-chip temperature sensor module

void powerupTSens(void){
   /*Power up temperature sensor module*/

    APB_SARADC_APB_TSENS_CTRL_REG |= (1u << 22);

}

void enableClkTSens(void){
   /*Enable clock for temperature sensor module*/

    SYSTEM_PERIP_CLK_EN1_REG |= (1u << 10);

    SYSTEM_PERIP_RST_EN1_REG &= ~(1u << 10);
    APB_SARADC_APB_TSENS_CTRL2_REG |= (1u << 15);

}

uint8_t readRawData(void){
   /*return 8 bit temperature data of sensor module*/

    return APB_SARADC_APB_TSENS_CTRL_REG & 0xFF;

}

float getTSens(void){
   /*Calculate and return temperature in °C*/

    // Messbereich -10 bis 80 Grad Celsius, Offset = 0
    float temp = 0.4386f * readRawData() - 20.52f;
    return temp;

}

#endif /* MAIN_SENS_TEMPERATURE_H_ */
