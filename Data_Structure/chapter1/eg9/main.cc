#include<iostream>
#include "selectsort.h"
#include<stdlib.h>

const int SIZE = 6;
using namespace std;

int main(void){
    DataList<int> List(SIZE);

    List.input();
    cout << "Before sort: " << endl;
    List.show();
    List.select_sort();
    cout << "After selecct sort: " << endl;
    List.show();

    List.input();
    cout << "Before sort: " << endl;
    List.show();
    List.bubble_sort();
    cout << "After bubble sort: " << endl;
    List.show();

    system("PAUSE");
    
    return 0;
}
