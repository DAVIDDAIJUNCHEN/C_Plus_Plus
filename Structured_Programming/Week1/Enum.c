/* Enum 1 */

#include<stdio.h>

enum day {Sun, Mon, Tue, Wed, Thur, Fri, Sat};

void print_day(enum day d){
    switch (d){
        case (Sun): printf("It's Sunday\n"); break;
        case (Mon): printf("It's Monday\n"); break;
        case (Tue): printf("It's Tuesday\n"); break;
        case (Wed): printf("It's Wednesday\n"); break;
        case (Thur): printf("It's Thursday\n"); break;
        case (Fri): printf("It's Friday\n"); break;
        case (Sat): printf("It's Saturday\n"); break;
        default: printf("It's an error\n");
    };
}


enum day next_day(enum day d){
    return ((d + 1) % 7);
};


int main(void){
    enum day today = Sun, tomorrow;
    print_day(today);
    tomorrow = next_day(today);
    print_day(tomorrow);
    
    return 0;
}