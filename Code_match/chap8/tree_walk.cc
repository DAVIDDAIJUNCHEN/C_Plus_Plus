#include<iostream>

using namespace std;

#define MAX 10000
#define NIL -1

struct Node{
	int p, l, r;
};


Node T[MAX];
int num;

// walking functions with different orders
void preorder_walk(int u){
    if (u == NIL){
		return;
	}
	
	cout << u << " ";
	preorder_walk(T[u].l);
	preorder_walk(T[u].r);
}

void inorder_walk(int u){
	if (u == NIL){
		return;
	}
	
	inorder_walk(T[u].l);
	cout << u << " ";
	inorder_walk(T[u].r);
}

void postorder_walk(int u){
	if (u == NIL){
		return;
	}
	
	postorder_walk(T[u].l);
	postorder_walk(T[u].r);
	cout << u << " ";
}


int main(){
	// stage 1: input
	cout << "#node: " << endl;
	cin >> num;

	// initialization
	for (int i=0; i<num; i++){
		T[i].p = T[i].l = T[i].r = NIL;
	}
	
	int id, left, right;
    for (int i=0; i<num; i++){
		cin >> id >> left >> right;
		T[id].l = left;
		T[id].r = right;
        if (left != NIL){
			T[left].p = id;
		}
		if (right != NIL){
			T[right].p = id;
		}
	}	
	
	// stage 2: find root
    int root;
    for (int i=0; i<num; i++){
		if (T[i].p == NIL){
			root = i;
			break;
		}
	}	
    
    // stage 3: traverse preorder / inorder / postorder 
	cout << "Preorder walk: " << endl;
	preorder_walk(root);
	
	cout << endl << "Inorder walk: " << endl;
    inorder_walk(root);
	
	cout << endl << "Postorder walk: " << endl;
    postorder_walk(root);	
    cout << endl;
    	
	return 0;
}
