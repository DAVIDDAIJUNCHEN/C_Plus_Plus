/* print grades and avg */

#include<stdio.h>

int main(void){
    int grades[5] = {100, 99, 98, 100, 99};
    int i;
    float avg = 0.0;

    for (i=0; i<5; i++){
        printf("%d  ", grades[i]);
        avg += grades[i] / 5.0;
    };

    printf("\nAverage grades is: %2f\n", avg);
    
}
