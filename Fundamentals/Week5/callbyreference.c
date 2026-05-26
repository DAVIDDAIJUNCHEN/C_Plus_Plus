/* example of call by reference */

#include<stdio.h>

void swap_ref(int *a, int*b);
void swap_val(int a, int b);

int main(void){
    int i = 10;
    int j = 100;

    printf("Call by value:\n");
    printf("Before value swap: i=%d, j=%d\n", i, j);
    swap_val(i, j);
    printf("After value swap: i=%d, j=%d\n", i, j);

    printf("Call by Reference:\n");
    printf("Before reference swap: i=%d, j=%d\n", i, j);
    swap_ref(&i, &j);
    printf("After reference swap: i=%d, j=%d\n", i, j);
}


void swap_ref(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
};


void swap_val(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}