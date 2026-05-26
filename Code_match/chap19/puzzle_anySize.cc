#include<iostream>
#include<cmath>
#include<map>
#include<queue>
#include<cstring>
#include "board.h"
#include "bfs.cc"   // breadth first search wo pruning
#include "A_x.cc"   // breadth first search + pruning
#include "IDA_x.cc" // iteratively deepening + pruning

using namespace std;


int main(){
    int num_row, num_col;

    //  Step 1: initialization
    cout << "Input num_row and num_col: ";
    cin >> num_row >> num_col;

    int size = num_row * num_col;

    board start(num_row, num_col);

    cout << "Input " << num_row << "x" << num_col << " integer matrix" << endl;

    for (int i=0; i<num_row; i++){
        for (int j=0; j<num_col; j++){
            cin >> start.full_list[i*num_col + j];
            if (start.full_list[i*num_col + j] == 0){
                start.space = i*num_col + j;
            }
        }
    }

    start.compute();
    cout << "L0 distance = " << start.d_l0 << "; " << "Mah distance = " << start.d_mah << endl;

    // Step 2: Standard BFS 
    int num_steps_bfs = bfs(start);
    cout << "shortest path steps: " << num_steps_bfs << endl;
    
    // Step 3: A* (BFS + pruning)
    //int width_prune;
    //cout << "input pruning width: " << endl;
    //cin >> width_prune;

    //int num_steps_bfs_mah = bfs_prune(start, width_prune, "Mah");
    //cout << "shortest path steps: " << num_steps_bfs_mah << endl;

    //int num_steps_bfs_l0 = bfs_prune(start, width_prune, "L_0");
    //cout << "shortest path steps: " << num_steps_bfs_l0 << endl;

    return 0;

}
