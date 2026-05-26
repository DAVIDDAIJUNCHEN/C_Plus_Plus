#include<iostream>
#include<vector>
#include<stack>

using namespace std;
#define N 1000
#define NIL -1

int status[N];
vector<int> V[N];

void dfs_stack(int node, int colour){
    stack<int> S;
    S.push(node);
    status[node] = colour;
    
    while (!S.empty()){
        int top_node = S.top();
        S.pop();

        for (int j=0; j<V[top_node].size(); j++){
            if (status[V[top_node][j]] == NIL){
                S.push(V[top_node][j]);
                status[V[top_node][j]] = colour;
            }
        }
    }
}


int main(){
    int num_vert, num_edge;
    cout << "number of vertices & edges: " << endl;
    cin >> num_vert >> num_edge;

    int s, t;

    for (int i=0; i<num_edge; i++){
        cin >> s >> t;
        V[s].push_back(t);
        V[t].push_back(s);
    }

    int color = 0;
    for (int i=0; i<num_vert; i++){
        if (status[i] == NIL){
            dfs_stack(i, color++);
        }
    }

    int num_question;
    cout << "number of question: " << endl;
    cin >> num_question;
    for (int i=0; i<num_question; i++){
        cin >> s >> t;
        if (status[s] == status[t]){
            cout << "Yes, " << s << " & " << t << " are connected." << endl;
        }
    }

    return 0;
}
