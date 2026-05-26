// first Cpp program

#include<iostream>

using namespace :: std;
const double m2k = 1.609;

inline double convert(int mile){
    return (mile * m2k);
}


int main(void){
    int miles = 3;

    while (miles != 0){
        cout << "Input distance in miles or 0 to terminate: ";
        cin >> miles;
        cout << "\nDistance is " << convert(miles) << " km." << endl;
    }

    cout << endl;
}
