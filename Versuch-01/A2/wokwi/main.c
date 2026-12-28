#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdint.h>

void printBits(uint8_t value){
   int i=0;
   printf("0b");
   for(i=7;i>=0;i=i-1){
          if ((value >> i) & 0b1){
                 printf("1");
          }else{
                 printf("0");
          }
   }
   printf("\n");
}

void app_main(void)
{
    //Deklarieren Sie die Variablen var
     uint8_t var;


     //Setzen Sie die Variable var auf einen Wert, sodass alle Bits auf '1'
     //gesetzt sind. Nutzen Sie die hexadezimale Schreibweise.
     var = 0xFF;
     printBits(var);

     //Setzen Sie die Variable var2 auf einen Wert bei dem das 1., 2., 4.
     //und 5. Bit gesetzt (=1) sind. Nutzen Sie den Shift- und Oder-
     //Operatoren.
     var = (1 << 1) | (1 << 2) | (1 << 4) | (1 << 5);
     printBits(var);

     //Löschen Sie das 4. und 5. Bit
     var &= ~((1 << 4) | (1 << 5));
     printBits(var);

     //Verschieben Sie alle Bit der Variablen var um 3 Stellen nach links
     var = var << 3;
     printBits(var);
}
