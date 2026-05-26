#include<iostream>

using namespace std;

int gcd(int n1, int n2){
    if (n1 < n2){
        swap(n1, n2);
    }

    int residual = n1 % n2;
    while (residual != 0){
        n1 = n2;
        n2 = residual ;
        residual = n1 % n2; 
    }
    
    return n2;
}

int main(){
    int m, n;
    cout << "Input two numbers: " << endl;

    cin >> m >> n;

    int gcd_mn;
    gcd_mn = gcd(m, n);

    cout << "gcd of " << m << " and " << n << ": " << gcd_mn << endl;
}