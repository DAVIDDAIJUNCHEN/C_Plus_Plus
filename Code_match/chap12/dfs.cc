#include<iostream>

#define N 100

enum color {white, gray, black};
using namespace std;

bool M[N][N];      // edges connective matrix
color status[N];   // vertix status array 
int d[N], f[N];    // found time and finished time array
int t = 0;

void dfs_recur(int node){
    d[node] = ++t; 
    status[node] = gray;
    for (int u=0; u<N; u++){
        if (M[node][u] && status[u] == white){
            dfs_recur(u);
        }
    }
    status[node] = black;
    f[node] = ++t;
}

int main(){
    int num;
    cout << "number of vertices: " << endl;
    cin >> num;
    
    // initialize M & status
    for (int i=0; i<num; i++){
        for (int j=0; j<num; j++){
            M[i][j] = false;
        }
        status[i] = white;
    }

    // get inputs
    int id, num_neigh, id_neigh;
    for (int i=0; i<num; i++){
        cin >> id >> num_neigh;
        for (int j=0; j<num_neigh; j++){
            cin >> id_neigh;
            M[id][id_neigh] = true;
        }
    }

    // dfs by recursion 
    dfs_recur(0);

    // show
    for (int i=0; i<num; i++){
        cout << "id: " << i << " ";
        cout << d[i] << " " << f[i] << endl;
    }

    return 0;
}