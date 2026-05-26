/* convert fahrenheit to celsius */

/* include libraries */
#include<stdio.h>
#include<math.h>

/* define vars */
double cel, fah;

int main(void){
    printf("please input the temperature in fahrenheit: ");
    scanf("%lf", &fah);
    cel = (fah - 32) / 1.8;
    printf("%lf fah equals to %lf cel", fah, cel);
    
    return 0;
}