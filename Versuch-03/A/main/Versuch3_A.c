#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>

int32_t mod(int32_t a, int32_t b){
    return a % b;
}

int32_t mult(int32_t a, int32_t b){
    return a * b;
}

int32_t power(int32_t a, int32_t exp){
    int32_t result = 1;
    for (int i = 0; i < exp; i++) {
        result = result * a;
    }
    return result;
}

int32_t executeFunction(int32_t (*pF)(int32_t, int32_t), int32_t par1, int32_t par2){
    return pF(par1, par2);
}

void app_main(void)
{
    int32_t var1 = 2, var2 = 3, exp = 3;
    int32_t mulRes, modRes, powerRes;

    mulRes = executeFunction(mult, var1, var2);
    modRes = executeFunction(mod, var1, var2);
    powerRes = executeFunction(power, var1, exp);

    printf("Das Ergebnis der Multiplikation ist: %ld\n", (long)mulRes);
    printf("Das Ergebnis der Mod-Operation ist: %ld\n", (long)modRes);
    printf("Das Ergebnis der Potenz ist: %ld\n", (long)powerRes);
}
