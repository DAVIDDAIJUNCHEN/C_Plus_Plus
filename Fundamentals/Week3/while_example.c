/**/

#include<stdio.h>

int main(void){
    int cnt = 0;
    printf("How much you love me ? 0-10\n");
    scanf("%d", &cnt);
    printf("I love you");

    while (cnt >= 0){
        printf(" very");
        cnt--;
    };
    printf(" much!");

    return 0;
}
