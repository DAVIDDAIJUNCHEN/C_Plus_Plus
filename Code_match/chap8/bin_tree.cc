#include<iostream>

using namespace std;

#define MAX 10000
#define NIL -1

struct Node {
    int p, l, r;
};

Node T[MAX];
int D[MAX], H[MAX];

int get_sibling(int node){
    if (T[node].p == NIL){
        return NIL;
    }else if (T[T[node].p].l == node){
        return T[T[node].p].r;
    }else if (T[T[node].p].r == node){
        return T[T[node].p].l;
    }
}

int get_deg(int node){
    if(T[node].l == NIL && T[node].r == NIL){
        return 0;
    }else if (T[node].l != NIL && T[node].r != NIL){
        return 2;
    }else{
        return 1;
    }
}

void set_depth(int u, int d){
    if (u == NIL){
        return;
    }
    D[u] = d;
    set_depth(T[u].l, d+1);
    set_depth(T[u].r, d+1);
}

int set_height(int u){
    int h1 = 0, h2 = 0;
    if (T[u].l != NIL){
        h1 = set_height(T[u].l) + 1;
    }
    if (T[u].r != NIL){
        h2 = set_height(T[u].r) + 1;
    }

    return H[u] = h1 > h2 ? h1:h2;
}

void print(int node){
    cout << "node " << node << ": ";
    cout << "parent = " << T[node].p << ", ";
    cout << "sibling = " << get_sibling(node) << ", ";
    cout << "degree = " << get_deg(node) << ", ";
    cout << "depth = " << D[node] << ", ";
    cout << "height = " << H[node] << ", ";
    
    // output type of nodes
    if (T[node].l == NIL && T[node].r == NIL){
        cout << "leaf ;" << endl;
    }else if (T[node].p == NIL){
        cout << "root ;" << endl;
    }else{
        cout << "internal node ;" << endl;
    }
}

int main() {
    int num;
    cout << "Num of Nodes: " << endl;
    cin >> num;

    for (int i=0; i<num; i++){
        T[i].p = NIL;
        T[i].l = NIL;
        T[i].r = NIL;
    }

    int id_node, left, right;
    for (int i=0; i<num; i++){
        cin >> id_node >> left >> right;
        T[id_node].l = left;
        T[id_node].r = right;
        if (left != NIL){
            T[left].p = id_node;
        }
        if (right != NIL){
            T[right].p = id_node;
        }
    }
    
    int root;
    for (int i=0; i<num; i++){
        if (T[i].p == NIL){
            root = i;
        }
    }

    // compute depth and height 
    set_depth(root, 0);
    set_height(root);

    for (int i=0; i<num; i++){
        print(i);
    }

    return 0;
}
