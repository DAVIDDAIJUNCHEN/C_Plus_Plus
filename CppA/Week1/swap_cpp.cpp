// swap in C++ language 

#include<iostream>
#include<cstdlib>

using namespace std;

inline void swap(int &a, int &b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

inline void swap(double &a, double &b){
    double temp;
    temp = a;
    a = b;
    b = temp;
}


int main(void){
    int a1 = 10, b1= 300;
    cout << "Before swap: a1 = " << a1 << ", b1 = " << b1 << endl;
    swap(a1, b1);
    cout << "After swap: a1 = " << a1 << ", b1 = " << b1 << endl;

    double a2 = 10.3, b2= 30.45;
    cout << "Before swap: a2 = " << a2 << ", b2 = " << b2 << endl;
    swap(a2, b2);
    cout << "After swap: a2 = " << a2 << ", b2 = " << b2 << endl;

    return 0;
}