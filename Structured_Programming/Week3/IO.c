/* File IO */

#include<stdio.h>

#define MAX_SIZE 10000 


void read_file(FILE *fin, double d[], int *size){
    *size = 0;
    while(fscanf(fin, "%lf", &d[*size])==1){
        (*size)++;
    };
}


double average(double d[], int size){
    int i;
    double avg = 0.;
    for (i=0; i<size; i++){
        avg = (i*avg + d[i]) / (i+1);
    };

    return avg;
}


void print_data(double d[], int size){
    int i;
    double avg;

    avg = average(d, size);

    for (i=0; i<size; i++){
        printf("%-.4f ", d[i]);
        if ((i+1)%6==0){
            printf("\n");
        };
    };
    printf("\nThere are %d scores in file.", size);
    printf("\nThe average is %.4f\n", avg);
}


int main(void){
    int sz;
    double data[MAX_SIZE] = {0};
    FILE *ptr_file;
    
    ptr_file = fopen("grades.txt", "r");
    read_file(ptr_file, data, &sz);
    print_data(data, sz);

    fclose(ptr_file);

    return 0;
}