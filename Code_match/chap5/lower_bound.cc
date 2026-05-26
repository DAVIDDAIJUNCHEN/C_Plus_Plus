#include<iostream>
#include<algorithm>

using namespace std;

template<class ElemType>
int binary_search(ElemType *A, int sz, ElemType val){
    int *pos;
    pos = lower_bound(A, A+sz, val);
    
    return *pos == val;
}


int main(){
    int A[10] = {1,3,5,78,5,4,54,67,10,11};
    int *pos;
    pos = lower_bound(A, A+10, 3); // return iterator
    int d = distance(A, pos);
    cout << "A[" << d << "] = " << *pos << endl;

    // binary_search
    int q;
    cout << "input q: ";
    cin >> q;
    
    int Q[q];
    for (int i=0; i<q; i++){
        cin >> Q[i];
    }
    int sum = 0;
    for (int i=0; i<q; i++){
        sum += binary_search(A, 10, Q[i]);
    }
    cout << "Sum: " << sum << endl;

    return 0;
}

