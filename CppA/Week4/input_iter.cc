// accumulate data from file

#include<iostream>
#include<fstream>
#include<iterator>
#include<vector>
#include<numeric>

using namespace std;


int main(){
    ifstream data("./data.txt");
    istream_iterator<int> start(data), end;
    vector<int> data_vec(start, end);

    cout << "Original data: " << endl;
    for (auto p : data_vec){
        cout << p << "; ";
    }

    cout << "\nOriginal data: " << endl;
    for (vector<int>::iterator p=data_vec.begin(); p!=data_vec.end(); p++){
        cout << *p << "; ";
    }

    cout << endl << "Sum: " << endl;
    int sum = accumulate(data_vec.begin(), data_vec.end(), 5);

    cout << sum << endl;

    return 0;

}
