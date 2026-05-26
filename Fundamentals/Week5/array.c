/* array initialization */


#include<stdio.h>

int main(void){
    int arry1[4];
    int arry2[4] = {1};
    int arry3[] = {0, 1, 2, 3};
    int arry4[4] = {4, 5, 6, 7};
    int i;
    
    printf("\narry1: \n");
    for(i=0; i<4; i++){
        printf("%d;", arry1[i]);
    };

    printf("\narry2: \n");
    for(i=0; i<4; i++){
        printf("%d;", arry2[i]);
    };

    printf("\narry3: \n");
    for(i=0; i<4; i++){
        printf("%d;", arry3[i]);
    };

    printf("\narry4: \n");
    for(i=0; i<4; i++){
        printf("%d;", arry4[i]);
    };

    return 0;
}
