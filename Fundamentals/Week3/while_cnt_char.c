/* while loop to count blank, digits, letters, others */

#include<stdio.h>

int main(void){
    char c;
    int blanks=0, digits=0, letters=0, others=0;

    while ((c=getchar()) != EOF)
    {
        if (c == ' '){
            blanks++;        
        }else if ('0' <= c && c <= '9'){
            digits++;
        }else if ('a'<=c && c<='z' || 'A' <=c && c<='Z'){
            letters++;
        }else{
            others++;
        };
    };
    printf(" blanks = %d, digits = %d, letters = %d", blanks, digits, letters);

    return 0;
}