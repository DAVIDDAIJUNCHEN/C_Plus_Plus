/* explore different storage classes */

#include<stdio.h>

extern int time = 0;

int f_call(){
    static int call = 0;
    call++;
    time += call;

    return call;
};

int main(void){
    auto int i = 1;
    const int LIMIT = 10;

    for (; i <= LIMIT; i++){
        printf("%d, %d, %d \n", i, f_call(), time);
    };

    return 0;
}