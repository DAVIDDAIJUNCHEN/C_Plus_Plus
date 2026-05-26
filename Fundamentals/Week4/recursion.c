/* countdown with recursion */

#include<stdio.h>

void countDown(int);

int main(void){
    int n;
    printf("Please input an number to start: \n");
    scanf("%d", &n);
    countDown(n);

    return 0;
}

void countDown(int strt){
    if (strt==0){
        printf("Kick Off Now!");
    }else{
        printf("%d\n", strt);
        countDown((strt-1));
    }
}