// summable example in C++

#include<iostream>

using namespace std;

template<class summable>
inline summable sum(summable *lst, int size, summable beg){
    for (int i=0; i<size; i++){
        beg += lst[i];
    }

    return beg;
}


int main(void){
    double lst_dbl[10] = {1, 3, 4, 64, 23, 1, 54, 43., 43, 41};
    int lst_int[3] = {32, 6, 3};
    double sum_dbl;
    int sum_int;

    cout << "Sum of double: " << sum(lst_dbl, 10, 0.0) << endl;
    cout << "Sum of int: " << sum(lst_int, 3, 0) << endl;

    return 0;
}