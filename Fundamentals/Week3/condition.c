/* if else */

#include<stdio.h>

int main(void){
    float speed;

    printf("what speed is ?\n");
    scanf("%f", &speed);

    if (speed <= 65.0)
        printf("no need speed ticket\n");
    else
        printf("need speed ticket");

    return 0;
}