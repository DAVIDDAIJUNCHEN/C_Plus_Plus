#include<iostream>

using namespace std;

#define MAX 1000

int num;
int preorder[MAX], inorder[MAX];
int k = 0;

void reconstruct(int idx_left, int idx_right, int center){
	if (idx_left >= idx_right){
		return;
	}
	
	int pos_center;
	
	for (int j=idx_left; j<idx_right; j++){
	    if (inorder[j] == center){
			pos_center = j;
		}	
	}

	center = preorder[++k];
	reconstruct(idx_left, pos_center, center);
	
	center = preorder[++k];
	reconstruct(pos_center+1, idx_right, center);
	
	cout << inorder[pos_center] << " ";
}

int main(){
	// stage 1: input preorder & inorder
    cout << "#node: " << endl;
    cin >> num;
    
	for (int i=0; i<num; i++){
		cin >> preorder[i];
	}
	
	for (int i=0; i<num; i++){
		cin >> inorder[i];
	}
	
	// stage 2: reconstruct
	reconstruct(0, num, preorder[0]);
}
