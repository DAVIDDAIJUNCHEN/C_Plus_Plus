/* char type 
ASCII: 0-127
*/

#include<stdio.h>

int main(void){
    char c = 'c';

    printf("c the character: %c\n", c);
    printf("ASCII of char c: %d\n", c);
    printf("Three consective chars: %c, %c, %c \n", c, c+1, c+2);
    printf("Three bell rings chars are: %c%c%c", '\a', '\a', '\a');

    return 0;
}

