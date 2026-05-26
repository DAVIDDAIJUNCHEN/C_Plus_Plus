// sort str from file 

#include<iostream>
#include<fstream>
#include<iterator>
#include<vector>
#include<algorithm>

using namespace std;


int main(void){
    ifstream string_file("./string.txt");
    istream_iterator<string> start(string_file), end;
    vector<string> vec_str(start, end);

    cout << endl << "words as read" << endl;
    for (auto p: vec_str){
        cout << p << "; ";
    } 

    // vector container is randomly accessiable
    sort(vec_str.begin(), vec_str.end());
    cout << "\nwords as sorted:" << endl;
    for (auto p: vec_str){
        cout << p << "; ";
    }
    cout << endl;
    return 0;
}
