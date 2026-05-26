// generate random graph in matrix

#include<iostream>
#include<ctime>
#include<cstdlib>
#include<fstream>

using namespace std;


double prob(){
    // get random probability value

    return (static_cast<double>(rand())/RAND_MAX);
}


int main(){
    int size = 17;
    double density;
    
    // rand seed
    srand(time(0));
    cout << time(0) << endl;

    cout << "Input size of graph: " << endl;
    cin >> size;
    cout << "Input density [0, 1]: " << endl;
    cin >> density;

    // define 3 matrices
    bool** graph;
    int** color;
    double** cost;
 
    // alloc memory to each row
    graph = new bool*[size];
    color = new int*[size];
    cost = new double*[size];
    
    for (int i=0; i<size; i++){
        graph[i] = new bool[size];
        color[i] = new int[size];
        cost[i]  = new double[size];
    }

    // assign random value to matrix entries
    for (int i=0; i<size; i++){
        for (int j=i; j<size; j++){
            if (i==j){
                graph[i][j] = false;
            }else{
                graph[i][j] = (prob() < density);
                if (graph[i][j]){
                    color[i][j] = color[j][i] = rand() % 3 + 1;  // red;yellow;blue;
                    cost[i][j]  = cost[j][i] = prob() * 100;
                }
            }   
        }
    }

    ofstream outp("random_graph.txt");
    outp << "Graph size=" << size << endl;

    for (int i=0; i<size; i++){
        for (int j=i; j<size; j++){
            outp << "node (" << i << '\t' << j << "): \t" << color[i][j] << '\t' << cost[i][j] << endl;
        }
    }

    return 0;
}

