/* take average over ints */

#include<stdio.h>

int main(void){
    int a, b, c;
    double avg;
    printf("Input three numbers: ");
    scanf("%d, %d, %d", &a, &b, &c);
    avg = (a + b + c) / 3.0;
    printf("a=%d, b=%d, c=%d, avg=%f", a, b, c, avg);

    return 0;
}