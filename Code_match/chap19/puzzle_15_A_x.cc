#include<iostream>
#include<cstdio>
#include<cmath>
#include<map>
#include<queue>
#include<cstring>


using namespace std;

#define N 4
#define N1 16

static const int dx[4] = {0, -1, 0, 1};
static const int dy[4] = {1, 0, -1, 0};
static const char dir[4] = {'u', 'l', 'd', 'r'};

int MDT[N1][N1];

struct Puzzle{
    int f[N1], space, MD;
    int cost;
    string path;

    bool operator<(const Puzzle &p) const{
        for (int i=0; i<N1; i++){
            if (f[i] == p.f[i]){
                continue;
            }
            return f[i] < p.f[i];
        }
        return false;
    }
};


struct State{
    Puzzle puzzle;
    int estimated;

    bool operator<(const State &s) const{
        return estimated > s.estimated;
    }
};


int getAllMD(Puzzle pz){
    int sum = 0;

    for (int i=0; i<N1; i++){
        if (pz.f[i] == N1){
            continue;
        }
        sum += MDT[i][pz.f[i] -1];
    }

    return sum;
}

int astar(Puzzle s){
    priority_queue<State> PQ;
    s.MD = getAllMD(s);
    s.cost = 0;

    map<Puzzle, bool> V;
    Puzzle u, v;

    State initial;
    initial.puzzle = s;
    initial.estimated = getAllMD(s);

    PQ.push(initial);

    while(!PQ.empty()){
        State st = PQ.top();
        PQ.pop();
        u = st.puzzle;
        if (u.MD == 0){
            return u.cost;
        }
        V[u] = true;

        int sx = u.space / N;
        int sy = u.space % N;
    
        for (int r=0; r<4; r++){
            int tx = sx + dx[r];
            int ty = sy + dy[r];
            if (tx < 0 || ty < 0 || tx >= N || ty >= N){
                continue;
            }
            v = u;

            v.MD -= MDT[tx*N + ty][v.f[tx*N + ty] - 1];
            v.MD += MDT[sx*N + sy][v.f[tx*N + ty] - 1];

            swap(v.f[sx*N + sy], v.f[tx*N + ty]);
            v.space = tx*N + ty;

            if ( !V[v] ){
                v.cost++;
                State news;
                news.puzzle = v;
                news.estimated = v.cost + v.MD;
                PQ.push(news);
            }
        }
    }
    
    return -1;
}

int main(){

    for (int i=0; i< N1; i++){
        for (int j=0; j < N1; j++){
            MDT[i][j] = abs(i/N - j/N) + abs(i%N - j%N);
        }
    }

    Puzzle in;

    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++){
            cin >> in.f[i*N + j];
            if (in.f[i*N + j] == 0){
                in.f[i*N + j] == N1;
                in.space = i*N + j;
            }
        }
    }
    
    cout << astar(in) << endl;

    return 0;

}
