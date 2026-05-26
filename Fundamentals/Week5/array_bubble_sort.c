/* bubble sort */

#include<stdio.h>

void swap(int *a, int *b);
void sort_bubble(int *a, int size, int reverse);

int main(void){
    int input, i=0, cnt = 0;
    int array[10];

    // input numbers into array
    printf("Input 10 integer: \n");
    for (cnt=0; cnt < 10; cnt++){
        scanf("%d", &input);
        array[cnt] = input;
    };

    // show array before sort
    printf("\nBefore sort: ");
    for (i=0; i < 10; i++){
        printf(" %d ", array[i]);
    };

    // bubble sort increasingly
    sort_bubble(&array, 10, 0);

    // show array after sort
    printf("\nAfter sort increasingly: ");
    for (i=0; i < 10; i++){
        printf(" %d ", array[i]);
    };

    // bubble sort decreasingly
    sort_bubble(&array, 10, 1);

    // show array after sort
    printf("\nAfter sort decreasingly: ");
    for (i=0; i < 10; i++){
        printf(" %d ", array[i]);
    };

    return 0;
}

// call by reference
void swap(int *a, int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}


void sort_bubble(int *a, int size, int reverse){
    int i, j;
    for (i=0; i<=(size-2); i++){
        for (j=(size-1); j>i; j--){
            if (reverse == 0){
                if (a[j-1]>a[j]){
                    swap(&(a[j-1]), &(a[j]));
                };
            } else if(reverse == 1){
                if (a[j-1]<a[j]){
                    swap(&(a[j-1]), &(a[j]));
                };                
            };            
        };
    };
}