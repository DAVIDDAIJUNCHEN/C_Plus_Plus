#include<iostream>
#define INF 1000000

using namespace std;

int least_num_coins(int n_coin, int *coins, int val){
    int T[n_coin+1][val+1];

    for (int i=1; i<=n_coin; i++){
        T[i][0] = 0;
    }
    for (int j=0; j<=val; j++){
        T[0][j] = INF;
    }

    for (int i=1; i<=n_coin; i++){
        for (int j=1; j<=val; j++){
            T[i][j] = min(T[i][j-coins[i-1]]+1, T[i-1][j]);
        }
    }

    return T[n_coin][val];
}

int main(){
    int num_coins, val_total; 

    // input 
    cout << "Input number of coins: " << endl;
    cin >> num_coins;

    int val_coins[num_coins];
    for (int i=0; i<num_coins; i++){
        cin >> val_coins[i];
    }

    cout << "Input total value: " << endl;
    cin >> val_total;

    // output
    int min_num_coin;
    min_num_coin = least_num_coins(num_coins, val_coins, val_total); 

    cout << "minimum number of coins: " << min_num_coin << endl;

    int hold;
    cin >> hold;
    return 0;
}