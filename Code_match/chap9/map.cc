#include<iostream>
#include<map>
#include<string>

using namespace std;

void print(map<string, int> T){
    map<string, int>::iterator it;
    cout << T.size() << ": ";
    for (it = T.begin(); it != T.end(); it++){
        pair<string, int> item = *it;
        cout << item.first << " ---> " << item.second << endl;
    } 
}

int main(){
    map<string, int> T;

    T["red"] = 3;
    T["yellow"] = 2;
    T["green"] = 1;

    print(T);

    T.insert(make_pair("blue", 4));
    T.insert(make_pair("white", 9));
    T.erase("yellow");
    print(T);

    pair<string, int> target = *T.find("red");
    cout << target.first << " ---> " << target.second << endl;

    return 0;
}
