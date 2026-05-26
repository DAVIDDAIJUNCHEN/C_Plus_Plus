/*
Sine of a value between 0 and 1
    Daijun Chen
    Dec 30, 2020
*/

#include <stdio.h>
#include <math.h>

int main(void)
{
    double theta, sin_theta;
    printf("Input theta value between 0 to 1 (non inclusive):");
    scanf("%lf", &theta);
    sin_theta = 1.0;//sin(theta);
    printf("Sine of %lf is %lf .\n", theta, sin_theta);

    return 0;
}
