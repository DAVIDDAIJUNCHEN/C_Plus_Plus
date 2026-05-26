/* insert given number of spaces between lines
   Author: Daijun Chen, 2021.08.15
 */


#include<stdio.h>
#include<stdlib.h>


void print_file(FILE *ptr_fin){
    int c;
    rewind(ptr_fin);

    while((c = getc(ptr_fin)) != EOF){
        putc(c, stdout);
    };
}


void insert_space(FILE *ptr_fin, FILE *ptr_fout, int times){
    int c, i;
    rewind(ptr_fin);

    while ((c = getc(ptr_fin)) != EOF){
        putc(c, ptr_fout);
        if (c == '\n'){
            for (i=0; i<times; i++){
                putc('\n', ptr_fout);
            }
        }
    }
}


int main(int argc, char *argv[]){
    long int num_insert;
    char *pEnd;
    FILE *ptr_file_in;
    FILE *ptr_file_out;

    if (argc !=4){
        printf("Usage: %s  file_in  file_out num_spaces", argv[0]);
        exit(1);
    }

    ptr_file_in = fopen(argv[1], "r+");
    ptr_file_out = fopen(argv[2], "w+");
    num_insert = strtol(argv[3], &pEnd, 10);

    print_file(ptr_file_in);
    printf("\n\n");

    insert_space(ptr_file_in, ptr_file_out, num_insert);
    
    print_file(ptr_file_out);
    printf("\n\n");

}
