#include<iostream>

using namespace std;

#define MAX 200000

int num, A[MAX];

int main(){
    cout << "num of binary heap: " << endl;
    cin >> num;

    A[0] = -1;
    for (int i=1; i<=num; i++){
        cin >> A[i];
    }

    for (int i=1; i<=num; i++){
        cout << "node " << i << ": ";
        cout << "key = " << A[i] << ", ";
        if (i/2 >= 1){
            cout << "parent key = " << A[i/2] << ", ";
        }
        if (i*2 <= num){
            cout << "left key = " << A[i*2] << ", ";
        }else{
            cout << endl;
            continue;
        }
        if (i*2 + 1 <= num){
            cout << "right key = " << A[i*2 + 1] << ", " << endl; 
        }else{
            cout << endl;
            continue;
        }
    }

    cout << endl;

    return 0;
}
