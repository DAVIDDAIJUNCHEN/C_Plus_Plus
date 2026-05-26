// vector demo 
#include<vector>
#include<iostream>

using namespace std;


int main(){
    vector<int> v(10);

    cout << "C style:" << endl;
    for (int i=0; i<10; i++){
        cout << v[i] << "; ";
    }

    cout << endl << "C++ style:" << endl;
    for (vector<int>::iterator p = v.begin(); p != v.end(); p++){
        cout << *p << "; ";
    }

    cout << "\nC++ style + auto:" << endl;
    for (auto p = v.begin(); p!=v.end(); p++){
        cout << *p << "; ";
    }

    cout << "\nC++ stype +auto + new for loop" << endl;
    for (auto ele : v){
        cout << ele << "; ";
    }

    int how_many;
    cout << "\nHow many int in vector?" << endl;
    cin >> how_many;
    vector<int> v1(how_many);

    cout << "Please input contenct of vector:" << endl;
    for (auto p = v1.begin(); p != v1.end(); p++){
        cin >> *p;
    }

    for (auto ele : v1){
        cout << ele << "; ";
    }
    
    return 0;
}
