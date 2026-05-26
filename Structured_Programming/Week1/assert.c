/* assertion library */


#include<stdio.h>
#include<assert.h>


int main(void){
    float a, b;

    while (1){
        printf("Input denominator and numominator: \n");
        scanf("%d %d", &a, &b);
        
        assert(b!=0);
    
        printf("a/b = %f", a/b);
    };

    return 0;
}
