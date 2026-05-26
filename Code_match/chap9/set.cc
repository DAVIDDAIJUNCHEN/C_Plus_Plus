#include<set>
#include<iostream>

using namespace std;


void print(set<int> S){
    cout << "size: " << S.size() << endl;
    for (set<int>::iterator it = S.begin(); it!=S.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
}

int main(){
    set<int> S;

    S.insert(8);
    S.insert(9);
    S.insert(10);
    S.insert(0);

    print(S);

    cout << "remove 9" << endl;
    S.erase(9);

    print(S);

    cout << "insert 2" << endl;
    S.insert(2);
    print(S);

    if (S.find(0) != S.end()){
        cout << "Found 0" << endl;
    }

    return 0;
}
