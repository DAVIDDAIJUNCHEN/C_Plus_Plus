#include<iostream>

using namespace std;

#define MAX 10000
#define NIL -1

struct NODE {
    int p, l, r;
};

NODE T[MAX];
int n, D[MAX];

void print(int u){
    cout << "node: " << u;
    cout << " parent: " << T[u].p;
    cout << " depth: " << D[u];
    if (T[u].p == NIL){
        cout << " root node " << endl;
    }else if (T[u].l == NIL){
        cout << " leaf node " << endl;
    }else{
        cout << " internal node " << endl;
    }
}

int rec(int u, int p){
    D[u] = p;

    if (T[u].r != NIL){ // not rightest one
        rec(T[u].r, p);
    }
    if (T[u].l != NIL){ // not leaf
        rec(T[u].l, p+1);
    }
}

int main(){
    cout << "Number of Nodes: " << endl;
    cin >> n;

    int num, cnt, child, right, prev;
    for (int i=0; i<n; i++){
        T[i].p = NIL;
        T[i].l = NIL;
        T[i].r = NIL;
    }

    for (int i=0; i<n; i++){
        cin >> num >> cnt;
        for (int j=0; j<cnt; j++){
            cin >> child;
            if ( j == 0 ){
                T[num].l = child;
                T[child].p = num;
                prev = child;
            }else{
                T[prev].r = child;
                T[child].p = num;
                prev = child;
            }
        }
    }

    int root;
    for (int i =0; i<n; i++){
        if (T[i].p == NIL){
            root = i;
        }
    }

    // compute depth array D[]
    rec(root, 0);
    
    for (int i=0; i<n; i++){
        print(i);
    }

    return 0;
}