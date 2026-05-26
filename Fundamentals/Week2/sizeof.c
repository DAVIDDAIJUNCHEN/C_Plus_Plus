/* basic size of on this machine */

#include<stdio.h>

int main(void){
    int a = 0, b = 0, c = 0;
    double avg = 0.0;

    printf("int size: %lu bytes\n", sizeof(int));
    printf("long int is %lu bytes\n", sizeof(long int));
    printf("short int is %lu bytes\n", sizeof(short ));
    printf("unsign int is %lu bytes\n", sizeof(unsigned ));
    printf("char is %lu bytes\n", sizeof(char ));
    printf("float is %lu bytes\n", sizeof(float));
    printf("double is %lu bytes\n", sizeof(double));
    printf("long double is %lu bytes\n", sizeof(long double));

    return 0;
}

