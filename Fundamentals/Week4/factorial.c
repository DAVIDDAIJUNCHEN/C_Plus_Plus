/* factorial n!=n*(n-1)*...*1 */

#include<stdio.h>

long int fact(int);

int main(){
    int num;
    printf("Input an integer: ");
    scanf("%d", &num);
    printf("%d!=%ld", num, fact(num));

    return 0;
};

long int fact(int n){
    return (n*fact((n-1)));
};