/* func capsulation */

#include<stdio.h>

void wrt_love(int repeat);

int main(void){
    int repeat = 0;

    printf("How much do you love me? 1-10\n");
    scanf("%d", &repeat);
    wrt_love(repeat);

    return 0;
}


void wrt_love(int repeat){
    int tmp_repeat = repeat;
    printf("I love you");
    while (repeat>0){
        printf(" very");
        --repeat;
    };
    if (tmp_repeat >0){
        printf(" much!\n");
    }else{
        printf("\n");
    };
};