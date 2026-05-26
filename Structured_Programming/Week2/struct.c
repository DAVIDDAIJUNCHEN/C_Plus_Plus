/* using struct to represent stack */

#include<stdio.h>
#include<ctype.h>
#include<assert.h>

#define MAX_Stack_Len 1000
#define SIZE 15
#define FULL MAX_Stack_Len-1
#define EMPTY -1


typedef struct stack{ int top; char s[MAX_Stack_Len];} stack;


void reset(stack *ptr_stk){
    ptr_stk->top = 0;
}


void push(char c, stack *ptr_stk){
    if (ptr_stk->top != FULL){
        ptr_stk->s[ptr_stk->top++] = c;
    }else{
        printf("stack is full now");
    };
}


char pop(stack *ptr_stk){
    if (ptr_stk->top != EMPTY){
        return (ptr_stk->s[ptr_stk->top--]);
    };
}


int main(void){
    int i = 0;
    stack char_stack;
    char str_back[SIZE];
    char *str = "I am t1 ot aa I";

    printf("Original: %s\n", str);
    reset(&char_stack);
 
    while (str[i] != '\0'){
        push(str[i], &char_stack);
        i++;
    };
    
    printf("Reverted: ");
 
    for (i=0; i<SIZE; i++){
        str_back[i] = pop(&char_stack);
        printf("%c", str_back[i]);
    };
    printf("\n");

    return 0;
}

