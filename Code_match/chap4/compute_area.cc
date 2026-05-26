#include<iostream>
#include<stack>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

void print_out(stack<pair<int, int> > S){
    vector<int> V;
    while (S.size()>0){
        V.push_back(S.top().second);
        S.pop();
    }

    reverse(V.begin(), V.end());
    cout << V.size();

    for (int i=0; i<V.size();i++){
        cout << " ";
        cout << V[i];
    }

    cout << endl;
}

int main(){
    stack<int> S1;
    stack<pair<int, int> > S2;

    char ch;
    int sum = 0;
    int i = 0;

    while (cin >> ch){
        if (ch == '\\'){
            S1.push(i);
        }else if (ch == '/' && S1.size()>0){
            int j = S1.top();
            sum += (i - j);
            int a = i - j;
            S1.pop();
            while (S2.size()>0 && S2.top().first>j){
                a += S2.top().second;
                S2.pop();
            }
            S2.push(make_pair(j, a));
        }else if (ch == 't'){
            break;
        }
        i++;
    }

    cout << sum << endl;
    print_out(S2);

    return 0;    
}
