/* speeding ticket decision */

#include<stdio.h>

int main(void){
    int speed;
    printf("What speed are you ? \n");
    scanf("%d", &speed);

    speed = (speed <=60)? (60): (speed <=70)? (70):(90);

    switch (speed) {
        case 60: printf("no speeding ticket.\n"); break;
        case 70: printf("normal speeding ticket.\n"); break;
        case 90: printf("expensive speeding ticket.\n"); break;
        default: printf("abnormal cases\n"); 
    };

    return 0;
}