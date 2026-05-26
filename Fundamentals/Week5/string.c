/* show string in array */

#include<stdio.h>

int main(void){
    char str1[] = {'a', 'b','a', 'b','a', 'b','a', 'b'};
    char* str2 = "asvsdsdj";
    int i;

    for(i=0;i<9;i++){
        printf("%c", str1[i]);
    };

    printf("\n");
    for(i=0;i<8;i++){
        printf("%c", str2[i]);
    };    
    printf("\n");

    return 0;
}