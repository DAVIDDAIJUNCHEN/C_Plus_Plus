// dice eg in C++ language 

#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

const int SIDES=6;

inline int R_SIDE(void){
    return(rand()%SIDES + 1);
}


int main(void){
    srand(clock());

    int num_trial;
    cout << "Enter number of trials: " << endl;
    cin >> num_trial;
    
    //int outcomes[2*SIDES + 1] = {0};
    int* outcomes = new int[2*SIDES + 1];
    for (int i=0; i< num_trial; i++){
        outcomes[(R_SIDE() + R_SIDE())]++;
    }
    
    cout << "Probability" << endl;
    double prob;
    for (int j=2; j<=2*SIDES; j++){
        prob = static_cast<double>(outcomes[j])/num_trial;
        cout << "d=" << j << ", prob=" << prob << endl;
    }

    return 0;
}