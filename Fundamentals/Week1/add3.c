/* Read in 3 floats and print sum 
   Daijun Chen
   Dec 29th, 2020
*/

#include<stdio.h>

int main(void)
{
	float a, b, c, sum;
	printf("Input three floats:");
	scanf("%f%f%f", &a, &b, &c);
	printf("a = %f, b = %f, c = %f\n", a, b, c);
	sum = a + b + c;
	printf("sum = %f\n\n", sum);
	return 0;
}
