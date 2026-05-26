#include<iostream>
#include<cmath>
#include<cstring>

using namespace std;
//#define SIZE 16

struct board{
    int n_r, n_c;
    int *full_list;  // [a,b,c] storing all elements
    int space;       // position of space
    int d_mah;       // Mahanton distance
    int d_l0;        // L0 distance
    string path = "";

    board(int nr, int nc);
    void operator=(board b);
    bool operator<(const board b) const;
    void compute();  // compute distances
    void print();    // print board
};

board::board(int nr, int nc){
    n_r = nr;
    n_c = nc;
    full_list = new int[nr*nc];
}

void board::operator=(board b) {
    for (int i=0; i<n_r*n_c; i++){
        full_list[i] = b.full_list[i];
    }
    path = b.path;
    space = b.space;
    n_r = b.n_r;
    n_c = b.n_c;
    d_l0 = b.d_l0;
    d_mah = b.d_mah;
}

bool board::operator<(const board b) const{
    for (int i=0; i< n_r*n_c; i++){
        if (full_list[i] == b.full_list[i]){
            continue;
        }

        return full_list[i] > b.full_list[i];
    }

    return false;
}

void board::compute(){
    d_l0 = 0, d_mah = 0;
    for (int i=0; i<n_r; i++){
        for (int j=0; j<n_c; j++){
            if (full_list[i*n_c + j] != i*n_c +j){
                int x_r = full_list[i*n_c + j] / n_c;
                int x_c = full_list[i*n_c + j] % n_c;
                d_l0++; // L_0 distance
                d_mah += abs(i - x_r) + abs(j - x_c); // Mah distance
            }
        }
    }
}

void board::print(){
    for (int i=0; i<n_r; i++){
        for (int j=0; j<n_c; j++){
            cout << full_list[i*n_c + j] << " ";
        }
        cout << endl;
    }
}


// extrac function: board is in target state 
bool is_target(const board b){
    int N = b.n_c * b.n_r;
    for (int i=0; i<N; i++){
        if (b.full_list[i] != i){
            return false;
        }
    }    

    return true;
}

