/* swap in C language */

#include<stdio.h>
#include<stdlib.h>

void swap(int *a, int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}


void swap_double(double *a, double *b){
    double temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main(void){
    int a1 = 10, b1 = 30;
    double a2 = 10.32, b2 = 32.32;
    
    printf("Before swap: a1=%d, b1=%d\n", a1, b1);
    swap(&a1, &b1);
    printf("After swap: a1=%d, b1=%d\n", a1, b1);

    printf("Before swap: a2=%lf, b2=%lf\n", a2, b2);
    swap_double(&a2, &b2);

    printf("After swap: a2=%lf, b2=%lf\n", a2, b2);
}