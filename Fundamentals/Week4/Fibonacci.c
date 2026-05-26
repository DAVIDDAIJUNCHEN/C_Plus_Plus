/* Fibonacci loop and iterative version */

#include<stdio.h>

int Fib(int);

int main(void){
    int num;
    printf("input number: ");
    scanf("%d", &num);
    printf(" Fibonacci(%d) is %d", num, Fib(num));
}

int Fib(int n){
    if (n<=1){
        return n;
    }else{
        return (Fib(n-1) + Fib(n-2));
    }
};