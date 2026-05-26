// use data from file 

#include<iostream>
#include<iterator>
#include<fstream>
#include<vector>

using namespace std;


int main(){
    ifstream data_file("./data.txt");
    istream_iterator<int> start(data_file), end;
    vector<int> data(start, end);

    int sum = 0;
    for (vector<int>::iterator p = data.begin(); p!= data.end(); p++){
        cout << *p << "; ";
        sum += *p;
    }

    cout << endl << "sum = " << sum << endl;
    cout << "average = " << 1.0 * sum / data.size() << endl;
    
    // new format for loop 
    for (auto &elem: data){
        elem = elem + 1;
    }

    sum = 0;
    for (auto p : data){
        cout << p << "; ";
        sum += p;
    }

    cout << endl << "sum = " << sum << endl;
    cout << "average = " << 1.0 * sum / data.size() << endl;

    return 0;
}

