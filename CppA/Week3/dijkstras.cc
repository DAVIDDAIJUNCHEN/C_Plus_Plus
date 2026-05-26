// implement Dijkstra's algorithm
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <queue>
#include <vector>
#include "Graph.hpp"

using namespace std;


// EdgeCost: (node_in, node_out, cost)
template<class ElemType, class WeightType>
class EdgeCost{
    public:
        ElemType node_in, node_out;
        WeightType cost;

        // constructors
        EdgeCost(ElemType node_in, ElemType node_out, WeightType cost):node_in(node_in),node_out(node_out),cost(cost){};
         
};

  
// PriorityQueue: rank by second element
struct nonIncrease{
    constexpr bool operator()(EdgeCost<int, double> const& a, EdgeCost<int, double> const& b){
        return a.cost > b.cost;
    }
};

struct nonDecrease{
    constexpr bool operator()(EdgeCost<int, double> const& a, EdgeCost<int, double> const& b){
        return a.cost < b.cost;
    }
};

template<class rankType>
void showpq(priority_queue<EdgeCost<int, double>, vector<EdgeCost<int, double>>, rankType> g){
    // Loop to print the elements
    // until the priority queue
    // is not empty
    while (!g.empty()){
        cout << "(" << g.top().node_in << ", " << g.top().node_out << ")"
             << " " << g.top().cost << endl;
        g.pop();
    }
    cout << endl;
}


// Dijkstra's algorithm Implementation
template<class ElemType, class WeightType>
class DijAlg{
    public:        
        // constructor
        //DijAlg():{};

        // method
        void shortest_path(UndirGraph<ElemType, WeightType> g, ElemType node_s, ElemType node_t);
        WeightType path_size(UndirGraph<ElemType, WeightType> g, ElemType node_x, ElemType node_y);
    
        // destructor
        //~DijAlg();
        
};

template<class ElemType, class WeightType>
void DijAlg<ElemType, WeightType>::shortest_path(UndirGraph<ElemType, WeightType> g, ElemType node_s, ElemType node_t){
    // open and close priority queue with (in, out, weight)
    priority_queue<EdgeCost<ElemType, WeightType>, vector<EdgeCost<ElemType, WeightType>>, nonIncrease> pq_open;
    priority_queue<EdgeCost<ElemType, WeightType>, vector<EdgeCost<ElemType, WeightType>>, nonDecrease> pq_close;
    
    // step1: assert node_s and node_t in graph
    bool bool_s_in = g.get_node_names()->contains(node_s);
    bool bool_t_in = g.get_node_names()->contains(node_t);

    assert(bool_s_in && bool_t_in);

    // step2：initialize pq_close with start node node_s
    list<ElemType> lst_node_close;
    pq_close.push(EdgeCost<ElemType, WeightType>(node_s, node_s, 0));  

    // step3: fill in pq_open
    ElemType node_current;
    int num_neighbors_current;
    ElemType* neighbors_current;
    WeightType cost_start2current;
    WeightType cost_start2neigh_i;


    while (true){
        node_current = pq_close.top().node_out;
        cost_start2current = pq_close.top().cost;
        lst_node_close.prepend(node_current);

        // Terminate condition
        if(node_current == node_t){
            break;
        }
        
        cout << "Closed Set" << endl;
        showpq(pq_close);

        num_neighbors_current = g.num_neighbors(node_current);
        neighbors_current = g.neighbors(node_current);
        for(int i=0; i<num_neighbors_current; i++){
            if(!lst_node_close.contains(neighbors_current[i])){
                cost_start2neigh_i = cost_start2current + g.get_edge_value(node_current, neighbors_current[i]);
                pq_open.push(EdgeCost<ElemType, WeightType>(node_current, neighbors_current[i], cost_start2neigh_i));
            }
        }
        
        cout << "Open Set" << endl;
        showpq(pq_open);

        // step4: move top pq_open to pq_close
        while (lst_node_close.contains(pq_open.top().node_out)){
            pq_open.pop();
        }

        // step5: update current node
        pq_close.push(pq_open.top());
        pq_open.pop();
    }

    // print shortest path
    cout << "Shortest path from node-" << node_s << " to node-" << node_t << ": ";
    ElemType node_print = node_t;
    while (node_print != node_s){
        cout << node_print << "<-" ;
        node_print = pq_close.top().node_in;
        pq_close.pop();

        if (node_print != pq_close.top().node_out){
            pq_close.pop();
        }
    }
    cout << node_s << endl;

}

template<class ElemType, class WeightType>
WeightType DijAlg<ElemType, WeightType>::path_size(UndirGraph<ElemType, WeightType> g, ElemType node_s, ElemType node_t){
    // open and close priority queue with (in, out, weight)
    priority_queue<EdgeCost<ElemType, WeightType>, vector<EdgeCost<ElemType, WeightType>>, nonIncrease> pq_open;
    priority_queue<EdgeCost<ElemType, WeightType>, vector<EdgeCost<ElemType, WeightType>>, nonDecrease> pq_close;
    
    // step1: assert node_s and node_t in graph
    bool bool_s_in = g.get_node_names()->contains(node_s);
    bool bool_t_in = g.get_node_names()->contains(node_t);

    assert(bool_s_in && bool_t_in);

    // step2：initialize pq_close with start node node_s
    list<ElemType> lst_node_close;
    pq_close.push(EdgeCost<ElemType, WeightType>(node_s, node_s, 0));  

    // step3: fill in pq_open
    ElemType node_current;
    int num_neighbors_current;
    ElemType* neighbors_current;
    WeightType cost_start2current;
    WeightType cost_start2neigh_i;


    while (true){
        node_current = pq_close.top().node_out;
        cost_start2current = pq_close.top().cost;
        lst_node_close.prepend(node_current);

        // Terminate condition
        if(node_current == node_t){
            break;
        }

        num_neighbors_current = g.num_neighbors(node_current);
        neighbors_current = g.neighbors(node_current);
        for(int i=0; i<num_neighbors_current; i++){
            if(!lst_node_close.contains(neighbors_current[i])){
                cost_start2neigh_i = cost_start2current + g.get_edge_value(node_current, neighbors_current[i]);
                pq_open.push(EdgeCost<ElemType, WeightType>(node_current, neighbors_current[i], cost_start2neigh_i));
            }
        }

        // step4: move top pq_open to pq_close
        while (lst_node_close.contains(pq_open.top().node_out)){
            pq_open.pop();
        }

        // step5: update current node
        pq_close.push(pq_open.top());
        pq_open.pop();
    }

    return pq_close.top().cost;
}


// graph random generation 
double prob(){
    // get random probability value

    return (static_cast<double>(rand())/RAND_MAX);
}


// Driver Code
int main(){
//    // one Graph example G(V, E): V=7, E=11
//    UndirGraph<int, double> graph(7, 100000);
//    graph.add_edge(0, 1, 7);
//    graph.add_edge(0, 3, 5);
//    graph.add_edge(1, 2, 8);
//    graph.add_edge(1, 3, 9);
//    graph.add_edge(1, 4, 7);
//    graph.add_edge(2, 4, 5);
//    graph.add_edge(3, 4, 15);
//    graph.add_edge(3, 5, 6);
//    graph.add_edge(4, 5, 8);
//    graph.add_edge(4, 6, 9);
//    graph.add_edge(5, 6, 11);
//    
//    graph.print();
//    graph.get_node_names()->print();
//    
//    DijAlg<int, double> dij;
//
//    int i=0, j=6;
//    dij.shortest_path(graph, i, j);
//    cout << "Distance(" << i << ", " << j << ")=" << dij.path_size(graph, 0, 6) << endl;
//
    // random graph with input parameter
    int size_graph, num_graphs, MAX_NUM=RAND_MAX;
    double density, range_min, range_max;

    srand(time(0));
    cout << "Input size of graph: " << endl;
    cin >> size_graph;
    cout << "Input density [0, 1]: " << endl;
    cin >> density;
    cout << "Input min distance: " << endl;
    cin >> range_min;
    cout << "Input max distance: " << endl;
    cin >> range_max;
    cout << "How many graphs: " << endl;
    cin >> num_graphs;

    int num_adjpair = 0;
    double sum_path = 0, avg_path = 0;

    for (int k=0; k<num_graphs; k++){
        // construct Graph with edges
        UndirGraph<int, double> graph_rand(size_graph, MAX_NUM);
    
        for (int i=0; i<size_graph; i++){
            for (int j=i; j<size_graph; j++){
                if (i!=j){
                    if (prob() < density){
                        graph_rand.add_edge(i, j, range_min + prob()*(range_max - range_min));
                    }
                }
            }
        }
    
        // compute shortest path 
        int num_adjpair_1graph = 0;
        double sum_path_1graph = 0, avg_path_1graph = 0;
        DijAlg<int, double> dij;
        
        for (int i=0; i<size_graph; i++){
            int num_neigh_i = graph_rand.num_neighbors(i);
            int* neigh_i = graph_rand.neighbors(i);
            for(int j=0; j<num_neigh_i; j++){    
                sum_path_1graph += dij.path_size(graph_rand, i, neigh_i[j]);
                num_adjpair_1graph++;
            }
        }
        avg_path_1graph = sum_path_1graph / num_adjpair_1graph;
    
        num_adjpair += num_adjpair_1graph;
        sum_path += sum_path_1graph;
        avg_path += avg_path_1graph;
    }        

    // linked pairs + sum/avg
    cout << "number of linked pairs in " << num_graphs << " graphs: " << num_adjpair / num_graphs << endl;
    cout << "sum of paths in " << num_graphs << " graphs: " << sum_path / num_graphs << endl;
    cout << "avg of paths in " << num_graphs << " graphs: " << avg_path / num_graphs << endl;
    
    return 0;
}
