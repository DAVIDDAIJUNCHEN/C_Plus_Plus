/* merge-sort 
efficiency O(N log N)
 */

#include<stdio.h>
#define SIZE 16

void print_array(int a[], int size);
void merge(int a[], int b[], int c[], int size);
void merge_sort(int a[], int size);


int main(void){
    int array[SIZE] = {10, 32, 41, 0, 3, 20, 90, 31, 93, 9, 31, 98, 21, 44, 54, 5};
    int temp[2*SIZE];
    // print original array
   printf("Before sorting: ");
   print_array(array, SIZE);

   // merge_sort
   merge_sort(array, SIZE);

   // print merge sorted array 5
   printf("After sorting: ");
   print_array(array, SIZE);
   
   return 0;
}


void print_array(int a[], int size){
    int i;
    for (i=0; i<size; i++){
        printf("%d ", a[i]);
    };
    printf("\n");
};


void merge(int a[], int b[], int c[], int size){
    int i=0, j=0, k=0;

    while (i<size && j< size){
        if (a[i++] <= b[j++]){
            c[k++] = a[i-1];
            j--;
        } else {
            c[k++] = b[j-1];
            i--;
        }
    };

    for (; i<size; i++){
        c[k++] = a[i];
    };

    for (; j<size; j++){
        c[k++] = b[j];
    };

};


void merge_sort(int a[], int size){
    int l, m;
    int merged_array[size];

    for (l=1; l<size; l=l*2){
        for (m=0; m<(size/l); m+=2){
            merge(a+m*l, a+m*l+l, merged_array+m*l, l);
        };
        for (m=0;m<size;m++){
            a[m] = merged_array[m];
        };
    };    
};

