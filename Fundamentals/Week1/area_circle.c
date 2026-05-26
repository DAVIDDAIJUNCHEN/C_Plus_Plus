/* 
Circle nand Area
    Daijun Chen
    Dec 19th, 2020
*/

#include<stdio.h>

#define PI 3.14159

int main()
{
    float area = 0.0;
	float radius = 0.0; /* area in  KM */
	printf("Enter radius: ");
	scanf("%f", &radius);
	area = PI * radius * radius;  /* classic formulae */
	printf("raduis of %f meters; area is %f sq. meters\n", radius, area);

	return 0;
}

