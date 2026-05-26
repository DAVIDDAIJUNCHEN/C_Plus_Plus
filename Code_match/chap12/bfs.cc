#include<iostream>
#include<queue>

using namespace std;

#define N 100

enum color{white, gray, black};

int d[N], s[N], f[N];
color status[N];
int M[N][N];
int t = 0;

void bfs_queue(int node){
    status[node] = gray;
    queue<int> Q;
    Q.push(node);
    int front_node;

    while(! Q.empty()){
        front_node = Q.front();
        status[front_node] = black;
        s[front_node] = ++t;
        Q.pop();

        for (int u=0; u<N; u++){
            if (M[front_node][u] && status[u] == white){
                Q.push(u);
                status[u] = gray;
                d[u] = d[front_node] + 1;
            }
        }

        f[front_node] = ++t;
    }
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
        d[i] = -1;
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

    d[0] = 0;
    bfs_queue(0);

    for (int i=0; i<num; i++){
        cout << "id: " << i << " ";
        cout << d[i] << endl;
    }

    return 0;
}
