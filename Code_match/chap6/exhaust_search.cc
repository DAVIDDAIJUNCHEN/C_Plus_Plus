#include<iostream>

using namespace std;

template<class ElemType>
bool exhaust_search(ElemType *arr, int sz, int pos, ElemType target){
    if (pos >= sz){
        return false;
    }else if (target==0){
        return true;
    }

    return exhaust_search(arr, sz, pos+1, target) || exhaust_search(arr, sz, pos+1, target-arr[pos]);
}

int main(){
    int n, q;
    cout << "n: " << endl;
    cin >> n;

    int A[n]; 
    cout << "input " << n << " numbers: " << endl;
    for (int i=0; i<n; i++){
        cin >> A[i];
    }

    int target;
    cout << "q: " << endl;
    cin >> q;
    cout << "input " << q << " numbers: ";
    
    for (int i=0; i<q; i++){
        cin >> target;
        if (exhaust_search<int>(A, n, 0, target)){
            cout << "partial sum can be " << q << endl;
        }else{
            cout << "partial sum can not be " << q << endl;
        }
        
    }

    return 0;
}
