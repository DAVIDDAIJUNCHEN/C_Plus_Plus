// example to show multi-template

#include<iostream>
#include<cstdlib>

using namespace std;

template<class T1, class T2>
inline void copy(T1* d1, T2*d2, int size){
    for (int i=0; i<size; i++){
        d2[i] = static_cast<T2>(d1[i]);
    }
}

int main(){
    int data1[10] = {1, 4, 2, 64, 32, 512, 54, 21, 31, 10};
    double data2[10] = {0.};

    cout << "Before copy data2[3] = " << data2[3] << endl;
    copy(data1, data2, 10);
    cout << "After copy data2[3] = " << data2[3] << endl;

    return 0;
}