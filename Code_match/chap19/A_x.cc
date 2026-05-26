#include<iostream>
#include<map>
#include<queue>
#include<cstring>

using namespace std;


int bfs_prune(board init, int width, string prune_method){
    init.compute();
    map<board, bool> map_check;
    queue<board> q_b;

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    char direct[4] = {'u', 'd', 'l', 'r'};
    
    board tmp(init.n_r, init.n_c);
    tmp = init; 

    // add initial point
    q_b.push(tmp);
    map_check[tmp] = true;
    board cand = q_b.front();

    int ux, uy; // 
    int num_steps = 0, cnt_search = 0;

    while(!q_b.empty()){
        q_b.pop();

        if (is_target(cand)){
            break;
        }

        cand.compute();
        if (prune_method == "L_0" && cand.d_l0 >= width){
            cand = q_b.front();
            cout << "L0 in" << endl;
            continue;
        }else if (prune_method == "Mah" && cand.d_mah >= width){
            cand = q_b.front();
            continue;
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

            u.compute();
            if (prune_method == "L_0" && u.d_l0 >= width){
                continue;
            }else if (prune_method == "Mah" && u.d_mah >= width){
                continue;
            }

            if (!map_check[u]){
                u.path = u.path + direct[i];
                q_b.push(u);
                map_check[u] = true;
                cnt_search++;
                if (cnt_search % 100000 == 0){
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
