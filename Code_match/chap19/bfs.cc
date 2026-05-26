#include<iostream>
#include<map>
#include<queue>
#include<cstring>

using namespace std;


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
    int num_steps = 0, cnt_search = 0;

    while(!q_b.empty()){
        q_b.pop();

        if (is_target(cand)){
            break;
        }
        for(int i=0; i<4; i++){
            ux = dx[i] + cand.space / init.n_c; // new row
            uy = dy[i] + cand.space % init.n_c; // new col
            
            if (ux < 0 || ux >= init.n_r || uy < 0 || uy >= init.n_c){
                continue; // not allowed
            }

            board u(init.n_r, init.n_c);
            u = cand; 
            swap(u.full_list[cand.space], u.full_list[ux*init.n_c + uy]);
            u.space = ux*init.n_c + uy;

            if (!map_check[u]){
                u.path = u.path + direct[i];
                q_b.push(u);
                map_check[u] = true;
                cnt_search++;
                if (cnt_search % 1000000 == 0){
                    cout << "searched " << cnt_search << " times, continue" << endl;
                    cout << q_b.size() << " in queue" << endl;
                }
            }
        }
        if (!q_b.empty()){
            cand = q_b.front();
        }
    }
    
    num_steps = cand.path.size();

    cout << "searched " << cnt_search << " times, finished" << endl;
    cout << cand.path << endl;

    return num_steps;

}
