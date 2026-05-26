/* show square and cube from 1 to some n */

#include<stdio.h>

double square(double);
double cube(double);

int main(void){
    int max_n = 0;
    double val = 0.;
    int i,j;
    printf("input an n: \n");
    scanf("%d", &max_n);

    for(i=0;i<max_n;i++){
        for(j=0;j<10;j++){
            val = i + j/10.0;
            printf("%lf  ; %lf  ; %lf \n", val, square(val), cube(val));
        };
    };

    return 0;
}

double square(double value){
    return(value*value);
};

double cube(double value){
    return(value*value*value);
};