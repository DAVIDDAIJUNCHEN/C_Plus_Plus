#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

void print(vector<int> v){
    vector<int>::iterator it;
    for (it=v.begin(); it!=v.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
}

int main(){
    int N; 
    vector<int> V;

    cout << "size: ";
    cin >> N;

    for (int i=0; i<N; i++){
        int val;
        cin >> val;
        V.push_back(val);
    }

    print(V);

    // modify vector
    vector<int>::iterator it = V.begin();
    *it = 3;
    it++;
    (*it)++;

    print(V);
    
    return 0;
}
