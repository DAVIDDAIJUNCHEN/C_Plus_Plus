/* dice eg in C langauge */

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define SIDES 6
#define R_SIDE (rand()%SIDES + 1)

int main(void){
    int num_trial;
    int i, j, d1, d2;
    int outcomes[2*SIDES+1]={0};

    srand(clock());

    printf("\n Enter number of trials: \n");
    scanf("%d", &num_trial);
    
    for (i=0; i<num_trial; i++){
        outcomes[(d1=R_SIDE) + (d2=R_SIDE)]++;
    }

    printf("Probability\n");
    
    for (j=2; j<=2*SIDES; j++){
        printf("j=%d, prob=%lf\n", j, ((double)(outcomes[j])/num_trial));        
    }

    return 0;
}
