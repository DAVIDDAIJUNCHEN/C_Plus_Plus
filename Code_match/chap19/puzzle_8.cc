#include<iostream>
#include<map>
#include<queue>
#include<cstring>

using namespace std;

#define N 9
#define NC 3

struct board{
    int seq[N];
    int space;
    string path = "";

    bool operator<(const board b) const;
    void print();
};

bool board::operator < (const board b) const{
    for (int i=0; i<N; i++){
        if (seq[i] == b.seq[i]){
            continue;
        }

        return seq[i] > b.seq[i];
    }

    return false;
}

void board::print(){
    for (int i=0; i<NC; i++){
        for (int j=0; j<NC; j++){
            cout << seq[i*NC+j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

bool is_target(const board b){
    for (int i=0; i<N; i++){
        if (b.seq[i] != i){
            return false;
        }
    }    
    return true;
}

int bfs(const board init){
    map<board, bool> map_check;
    queue<board> q_b;

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1}; 
    char direct[4] = {'u', 'd', 'l', 'r'};

    // add initial point
    q_b.push(init);
    map_check[init] = true;
    board cand = q_b.front();

    int ux, uy; // 
    int num_steps = 0;

    while(!q_b.empty()){
        q_b.pop();

        if (is_target(cand)){
            break;
        }

        for(int i=0; i<4; i++){
            ux = dx[i] + cand.space / NC; // new row
            uy = dy[i] + cand.space % NC; // new col
            
            if (ux < 0 || ux >2 || uy <0 || uy > 2){
                continue; // not allowed
            }
            board u = cand;
            u.print();
            swap(u.seq[u.space], u.seq[ux*NC+uy]);
            u.space = ux*NC + uy;
            cout << "<<<<<" << endl;
            u.print();

            if (!map_check[u]){
                u.path = u.path + direct[i];
                q_b.push(u);
                map_check[u] = true;
            }
        }
        if (!q_b.empty()){
            cand = q_b.front();
        }
    }
    
    num_steps = cand.path.size();

    cout << cand.path << endl;

    return num_steps;
}

int main(){
    board start;

    // get 3*3 inputs
    cout << "input 3x3 squares with 0-8: " << endl;
    for(int i=0; i<NC; i++){
        cin >> start.seq[i*NC] >> start.seq[i*NC+1] >> start.seq[i*NC+2];
        for (int k=0; k<3;k++){
            if (start.seq[i*NC+k] == 0){
                start.space = i*NC + k;
            }
        }
    }

    int num = bfs(start);
    cout << "shortest path steps: " << num << endl;

    int in;
    cin >> in;
    
    return 0;
}