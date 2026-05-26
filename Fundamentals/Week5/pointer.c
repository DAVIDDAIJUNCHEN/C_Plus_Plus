/* pointer example */

#include<stdio.h>


int main(void){
    const int SIZE = 5;
    int grades[5] = {99, 100, 98, 92, 94};
    double sum = 0;
    double *pnt_sum = &sum;
    int i;
    // print all grades and compute sum
    for (i=0; i<SIZE; i++){
        printf("%d  ", grades[i]);
        sum += grades[i];
    };
    // print the address and value
    printf("\naddress of sum %p", &sum);
    printf("\nsum is at %p (%lu) with value %lf ", pnt_sum, pnt_sum, *pnt_sum);

    // show array 
    printf("\ninitial address %lu, final address %lu\n", grades, grades+5);
    
    return 0;
}

