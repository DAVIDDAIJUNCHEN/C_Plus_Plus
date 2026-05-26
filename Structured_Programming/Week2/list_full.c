/* multi-element link list */

#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<ctype.h>


typedef struct list{ int data; struct list* next; } list;


int is_empty(const list *lst){
    return (lst==NULL);
};


list* create_list(int d){
    list* head = malloc(sizeof(list));
    head -> data = d;
    head -> next = NULL;

    return head;
};


list* add_to_front(int d, list* lst){
    list * head = create_list(d);
    head -> next = lst;
    
    return head;
};


list* array_to_list(int d[], int size){
    int i;
    list *head = create_list(d[0]);
    for (i=1; i< size; i++){
        head = add_to_front(d[i], head);
    };
    
    return head;
};


void print_list(list* lst, char *title){
    printf("%s\n", title);

    while(lst!=NULL){
        printf("%d=> ", lst->data);
        lst = lst->next;
    };  
    printf("NULL");
};


int count_list(list* lst){
    int cnt = 0;
    while (lst != NULL){
        cnt++;
        lst = lst->next;
    };
 
    return cnt;
};


list* concate_list(list* lst_p, list* lst_q){
    list *head = lst_p;

    while (lst_p->next != NULL){
        lst_p = lst_p -> next; 
    };
    lst_p->next = lst_q;

    return head;
};


list* insert_list(list* lst, int p, int d){
    int cnt, i;
    list* new_cell = create_list(d);
    list* temp_lst = lst;

    cnt = count_list(lst);

    assert(cnt >= p);
    for (i=0; i<p; i++){
        lst = lst->next;
    };

    new_cell->next = lst->next;

    lst->next = new_cell;

    return temp_lst;
};


list* delete_list(list* lst, int p){
    int cnt, i;
    list * temp_lst = lst;

    cnt = count_list(lst);
    assert(cnt>p);
    assert(p>=0);
    
    // delete head of list
    if (p==0){
        lst = lst->next;
    } if (p==cnt){
        for (i=0; i<(p-2); i++){
            lst = lst->next;
        }; 
        lst->next = NULL;

    }else{
        for (i=0; i<(p-1); i++){
            lst = lst->next;
        };
        lst->next = (lst->next)->next;
    };

    return temp_lst;
}


int main(void){
    list* head1 = NULL;
    list* head2 = NULL;
    list* head3 = NULL;
    list* head4 = NULL;
    list* head5 = NULL;

    int num1, num2, num3, num4, num5;
    int data1[10] = {1, 43, 2, 52, 43, 65, 2, 365, 6, 10};
    int data2[3] = {32, 45, 34};

    head1 = array_to_list(data1, 10);
    num1 = count_list(head1);
    print_list(head1, "10-element list1");
    printf("\nThere are %d elements", num1);
    printf("\n");
    
    head2 = array_to_list(data2, 3);
    num2 = count_list(head2);
    print_list(head2, "3-element list2");
    printf("\nThere are %d elements", num2);
    printf("\n");

    head3 = concate_list(head1, head2);
    num3 = count_list(head3);
    print_list(head3, "concatenate 10 and 3 element list");
    printf("\nThere are %d elements", num3);
    printf("\n");

    head4 = insert_list(head3, 12, 1000);
    num4 = count_list(head4);
    print_list(head4, "insert 1000 at 1st position");
    printf("\nThere are %d elements", num4);
    printf("\n");

    head5 = delete_list(head4, 2);
    num5 = count_list(head5);
    print_list(head5, "delete in 3 poi");
    printf("\nThere are %d elements", num5);
    printf("\n");

    return 0;
}
