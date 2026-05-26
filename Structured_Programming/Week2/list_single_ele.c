/* single element link list */

#include<stdio.h>
#include<assert.h>
#include<stdlib.h>

typedef struct list{ int data; struct list* next; } list;


int is_empty(const list *lst){
    return (lst==NULL);
};


void print_list(list* lst, char *title){
    printf("%s\n", title);
    while(lst!=NULL){
        printf("%d: ", lst->data);
        lst = lst->next;
    };  
};


int main(void){
    list list_int;
    list* head = NULL;
    head = malloc(sizeof(list));
    printf("sizeof(list) = %lu\n", sizeof(list));
    head-> data = 5;
    head-> next = NULL;
    print_list(head, "head unit in list");
}

