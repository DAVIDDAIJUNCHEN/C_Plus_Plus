#include<stdio.h>
#include<iostream>
#include<cmath>
#include<string>
#include<cassert>

using namespace std;

#define N 4
#define N1 16
#define LIMIT 100

static const int dx[4] = {0, -1, 0, 1};
static const int dy[4] = {1, 0, -1, 0};
static const char dir[4] = {'u', 'l', 'd', 'r'};

int MDT[N1][N1];

struct Puzzle{
    int f[N1];
    int space, MD;
};

int limit;
int path[LIMIT];

int getAllMD(Puzzle pz){
    int sum = 0;
    for (int i=0; i<N1; i++){
        if (pz.f[i] == N1) {
            continue;
        }
        sum += MDT[i][pz.f[i] - 1];
    }
    return sum;
}

bool isSolved(Puzzle st){
    for (int i=0; i< N1; i++){
        if (st.f[i] != i+1){
            return false;
        }
    }
    return true;
}


bool dfs(Puzzle st, int depth, int prev){
    if (st.MD == 0){
        return true;
    }

    if(depth + st.MD > limit){
        return false;
    }

    int sx = st.space / N;
    int sy = st.space % N;

    Puzzle tmp;

    for (int r=0; r<4; r++){

        int tx = sx + dx[r];
        int ty = sy + dx[r];
        
        if (tx < 0 || ty < 0 || tx >= N || ty >= N){
            continue;
        }

        if (max(prev, r) - min(prev, r) == 2){
            continue;
        }

        tmp = st;
        // switch 
        st.MD -= MDT[tx*N + ty][st.f[tx*N + ty] - 1];
        st.MD += MDT[sx*N + sy][st.f[tx*N + ty] - 1];

        swap(st.f[tx*N + ty], st.f[sx*N + sy]);
        st.space = tx*N + ty;

        if (dfs(st, depth + 1, r)){
            path[depth] = r;
            return true;
        }
        st = tmp;
    }
    
    return false;
}

string iterative_deepening(Puzzle in){
    in.MD = getAllMD(in);

    Puzzle state = in;
    for (limit = in.MD; limit < LIMIT; limit++){
        if (dfs(state, 0, -100)){
            string ans = "";
            for (int i=0; i<limit; i++){
                ans += dir[path[i]];
            }
            return ans;
        }
    }

    return "unsolvable";
}


int main(){

    for (int i=0; i<N1; i++){
        for (int j=0; j<N1; j++){
            MDT[i][j] = abs(i/N - j/N) + abs(i%N - j%N);
        }
    }

    // input puzzle
    Puzzle in;

    for (int i=0; i<N1; i++){
        cin >> in.f[i];
        if (in.f[i] == 0){
            in.f[i] = N1;
            in.space = i;
        }
    }

    string ans = iterative_deepening(in);
    
    cout << ans.size() << endl;

    return 0;
}

