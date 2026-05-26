// swap in C++ language 

#include<iostream>
#include<cstdlib>
#include<complex>

using namespace std;

template<class T>
inline void swap(T* a, T* b){
    T temp = *a;
    *a = *b;
    *b = temp;
}

int main(void){
    int a1 = 10, b1= 300;
    cout << "Before swap: a1 = " << a1 << ", b1 = " << b1 << endl;
    swap(&a1, &b1);
    cout << "After swap: a1 = " << a1 << ", b1 = " << b1 << endl;  
    
    double a2 = 10.3, b2= 30.45;
    cout << "Before swap: a2 = " << a2 << ", b2 = " << b2 << endl;
    swap(&a2, &b2);
    cout << "After swap: a2 = " << a2 << ", b2 = " << b2 << endl;   

    complex <double> r(1.3, 4.3), s(4, 5.4);
    cout << "Before swap: r = " << r << ", s = " << s << endl;
    swap(&r, &s);
    cout << "After swap: r = " << r << ", s = " << s << endl;   

    return 0;
}