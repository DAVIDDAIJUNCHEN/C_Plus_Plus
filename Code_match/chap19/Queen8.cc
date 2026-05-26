#include<iostream>
#include<cassert>

#define FREE 1
#define NOT_FREE -1

using namespace std;

void print_board(int sz, bool **X_B){
    for (int i=0; i<sz; i++){
        for (int j=0; j<sz; j++){
            if (X_B[i][j]){
                cout << " X ";
            }else{
                cout << " O ";
            }
        }
        cout << endl;
    }
};

void recur_search(int sz1, bool **X_C){
    int R[sz1], C[sz1], Pos[2*sz1-1], Neg[2*sz1-1];
    cout << "sdsd";
    // step1: initialization
    for (int i=0; i<sz1; i++){
        R[i] = FREE;
        C[i] = FREE;
    }

    for (int i=0; i<(2*sz1-1); i++){
        Pos[i] = FREE;
        Neg[i] = FREE; 
    }

    for (int i=0; i<sz1; i++){
        for (int j=0; j<sz1; j++){
            if (X_C[i][j]){
                R[i] = NOT_FREE;
                C[j] = NOT_FREE;
                Pos[i+j] = NOT_FREE;
                Neg[sz1-1+i-j] = NOT_FREE;
            }
        }
    }

    // step2: recursively search path
    int choose[sz1];
    for (int k=0; k<sz1; k++){
        if (R[k] == FREE){
            choose[k] = -1;
        }else{
            choose[k] = -4; // -4 represents forbidden to move;
        }
    }

    int i=0;
    while (true){
        if (R[i] == FREE){
            for (int j = choose[i]+1; j<sz1; j++){
                if (C[j]==FREE && Pos[i+j]==FREE && Neg[sz1-1+i-j]==FREE){
                    choose[i] == j;
                    X_C[i][j] = true;
                    R[i] = NOT_FREE;
                    C[j] = NOT_FREE;
                    Pos[i+j] = NOT_FREE;
                    Neg[sz1-1+i-j] = NOT_FREE;
                    i++;
                    break;
                }else if (j==(sz1-1)){
                    i--;
                    if (choose[i] == (-4)){
                        i--;
                    }else{
                        X_C[i][choose[i]] = false;
                        R[i] = FREE;
                        C[choose[i]] = FREE;
                        Pos[i+choose[i]] = FREE;
                        Neg[sz1-1+i-choose[i]] = FREE;
                    }
                }
            }
        }else if (i<(sz1-1)){
            i++;
        }else{
            break;
        }
    }

    print_board(sz1, X_C);
}


int main(){
    int n;
    cout << "Input size of board: " << endl;
    cin >> n;

    // initialize board (all false)
    bool **X;
    X = new bool*[n];
    for (int i=0; i<n; i++){
        X[i] = new bool[n];
        for (int j=0; j<n; j++){
            X[i][j] = false;
        }
    }
    
    // input q Queens on board
    int q;
    while (true){
        cout << "Input size of existed Queens: " << endl;
        cin >> q;
        if (q <= n && q >= 0){
            break;
        }else{
            cout << "Invalid value !!!" << endl;
        }
    }

    cout << "Input " << q << " positions of Queens" << endl;
    int r, c;
    for (int i=0; i<q; i++){
        cin >> r >> c;
        X[r][c] = true;
    }

    print_board(n, X);

    recur_search(n, X);
}
