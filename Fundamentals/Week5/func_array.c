/* array as parameter in a func */

#include<stdio.h>

void print_grades(int *grad, int size);
double avg_grades(int *grad, int size);


int main(){
    const int SIZE = 5;
    int grades[5] = {100, 98, 99, 96, 97};
    double avg;
    print_grades(grades, SIZE);
    avg = avg_grades(grades, SIZE);       
    printf("\nAverage of grades: %lf\n", avg);

    return 0;
}


void print_grades(int *grad, int size){
    int i;
    for (i=0; i< size; i++){
        printf("%d  ", grad[i]);
    };
};


double avg_grades(int *grad, int size){
    double sum = .0;
    int i;
    for (i=0; i<size; i++){
        sum += grad[i];
    };

    return(sum/size);
};