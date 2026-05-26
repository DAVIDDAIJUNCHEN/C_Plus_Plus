/* count blanks and digits in a file */

#include<stdio.h>

int main(void){
    int blanks = 0, digits = 0, others = 0, num_char = 0;
    char c;
    
    for(;(c=getchar())!=EOF;num_char++){
        if (c == ' ')
            blanks++;
        else if (c>='0'&c<='10')
            digits++;
        else
            others++;
    };
    printf("%d blanks, %d digits, %d others ", blanks, digits, others);

    return 0;
}
