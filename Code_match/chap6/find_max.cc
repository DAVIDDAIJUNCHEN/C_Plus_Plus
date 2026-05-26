#include<iostream>
#include<algorithm>

using namespace std;

template<class ElemType>
ElemType find_max(ElemType *A, int left, int right){

    if (right - 1 == left){
        return A[left];
    }

    int mid = (left + right) / 2;
    
    ElemType max_left = find_max(A, left, mid);
    ElemType max_right = find_max(A, mid, right);

    return max(max_left, max_right);

}


int main(){
    int arr[10] = {3,2,4,23,121,21,32,42,10, 12};
    cout << "Max : " << find_max<int>(arr, 0, 10) << endl;
}