// Dijkstra's Algorithm to find shortest path, edgeList version

#include <iostream>
#include <ctime>
#include <cstdlib>
#include "LinkList.hpp"

using namespace std;


// Adjacent Edge Class [adjVec|weight]
template <class ElemType, class WeightType>
class AdjEdge{
    public:
        ElemType adjVex;
        WeightType weight;
    
        // constructors
        AdjEdge(ElemType adjVex, WeightType weight):adjVex(adjVex),weight(weight){};

        // method
        void set_weight(WeightType weight_v);
};

template<class ElemType, class WeightType>
ostream& operator<<(ostream& out, AdjEdge<ElemType, WeightType>& edge){
    out << '[' << edge.adjVex << '|' << edge.weight << ']';
    return out;
}

template<class ElemType, class WeightType>
void AdjEdge<ElemType, WeightType>::set_weight(WeightType weight_v){
        this->weight = weight_v;
}


// Adjacent Node Class [[adjVec|weight] | next]
template <class ElemType, class WeightType>
class AdjNode{
    public:
        ElemType data;
        list< AdjEdge<ElemType, WeightType> > *adjLink;
        bool value;

        // constructors (isolated node for default)
        AdjNode();
        AdjNode(ElemType data, list< AdjEdge<ElemType, WeightType> > *adjLink, bool value=true):data(data),adjLink(adjLink),value(value){};
        
        // methods
        void print();
};

template<class ElemType, class WeightType>
AdjNode<ElemType, WeightType>::AdjNode(){
    this->data = 0;
    this->adjLink = new list<AdjEdge<ElemType, WeightType>>;
}

template<class ElemType, class WeightType>
void AdjNode<ElemType, WeightType>::print(){
    cout << "node name: " << data << '\t'; 
    adjLink->print();
}


// Undirected Graph Class (edge list version)
template <class ElemType, class WeightType>
class UndirGraph{
    public:
        // constructors
        UndirGraph(int num_v, WeightType max);                          //default
        UndirGraph(ElemType *node_names, int num_vex, WeightType INF);    //conversion
    
        // methods
        void add_edge(ElemType node_x, ElemType node_y, WeightType w_xy);
        void rm_edge(ElemType node_x, ElemType node_y);
        WeightType get_edge_value(ElemType node_x, ElemType node_y);
        void set_edge_value(ElemType node_x, ElemType node_y, WeightType w_xy);
        int get_num_vex();
        int get_num_edge();
        int num_neighbors(ElemType node_x);
        ElemType *neighbors(ElemType node_x);
        bool adjacent(ElemType node_x, ElemType node_y);
        bool get_node_value(ElemType node_x);
        void set_node_value(ElemType node_x, bool x_val);
        list<ElemType>* get_node_names();

        void print();

        // destructors
        ~UndirGraph();
    
    private:
        int num_vex, num_edge;
        WeightType INF;
        ElemType *node_names;
        AdjNode<ElemType, WeightType> *table_vex;
};

template<class ElemType, class WeightType>
UndirGraph<ElemType, WeightType>::UndirGraph(int num_v, WeightType max){
    num_vex = num_v;
    INF = max;
    num_edge = 0;
    node_names = new ElemType[num_vex];
    table_vex  = new AdjNode<ElemType, WeightType>[num_vex];

    for (int i=0; i<num_vex; i++){
        node_names[i] = i;
        table_vex[i].data = i;
    }
}

template<class ElemType, class WeightType>
void UndirGraph<ElemType, WeightType>::add_edge(ElemType node_x, ElemType node_y, WeightType w_xy){
    for (int i=0; i<num_vex; i++){
        if (table_vex[i].data == node_x){
            AdjEdge<ElemType, WeightType> edge_xy(node_y, w_xy);
            table_vex[i].adjLink->prepend(edge_xy);
            num_edge = num_edge + 1;
        }else if (table_vex[i].data == node_y){
            AdjEdge<ElemType, WeightType> edge_yx(node_x, w_xy);
            table_vex[i].adjLink->prepend(edge_yx);
            num_edge = num_edge + 1;
        }
    }
}

template<class ElemType, class WeightType>
void UndirGraph<ElemType, WeightType>::rm_edge(ElemType node_x, ElemType node_y){
    for (int i=0; i<num_vex; i++){
        table_vex[i].adjLink->cursor2head();
        if (table_vex[i].adjLink->is_empty()){
            break;
        }

        if (table_vex[i].data == node_x){
            while(table_vex[i].adjLink->get_element().adjVex != node_y){
                if (table_vex[i].adjLink->is_end()){
                    break;
                }
                table_vex[i].adjLink->advance();
            }
            if (table_vex[i].adjLink->get_element().adjVex == node_y){
                table_vex[i].adjLink->remove();
                num_edge = num_edge - 1;
            }
        } else if (table_vex[i].data == node_y){
            while(table_vex[i].adjLink->get_element().adjVex != node_x){
                if (table_vex[i].adjLink->is_end()){
                    break;
                }
                table_vex[i].adjLink->advance();
            }
            if (table_vex[i].adjLink->get_element().adjVex == node_x){
                table_vex[i].adjLink->remove();
                num_edge = num_edge - 1;
            }            
        }
    }
}

template<class ElemType, class WeightType>
WeightType UndirGraph<ElemType, WeightType>::get_edge_value(ElemType node_x, ElemType node_y){
    if (!adjacent(node_x, node_y)){ // not adjacent
        return INF;
    }else{
        for (int i=0; i<num_vex; i++){
            if (table_vex[i].data == node_x){
                table_vex[i].adjLink->cursor2head();
                while (! table_vex[i].adjLink->is_end()){
                    if (table_vex[i].adjLink->get_element().adjVex == node_y){
                        return table_vex[i].adjLink->get_element().weight;
                    }
                    table_vex[i].adjLink->advance();
                }
                if (table_vex[i].adjLink->get_element().adjVex == node_y){
                    return table_vex[i].adjLink->get_element().weight;
                }
            }
        }
    }
}

template<class ElemType, class WeightType>
void UndirGraph<ElemType, WeightType>::set_edge_value(ElemType node_x, ElemType node_y, WeightType w_xy){
    if (!adjacent(node_x, node_y)){
        add_edge(node_x, node_y, w_xy);
    } else {
        for (int i=0; i<num_vex; i++){
            if (table_vex[i].data == node_x){
                table_vex[i].adjLink->cursor2head();
                while (! table_vex[i].adjLink->is_end()){
                    if (table_vex[i].adjLink->get_element().adjVex == node_y){
                        table_vex[i].adjLink->get_element().set_weight(w_xy);
                        break;
                    } 
                    table_vex[i].adjLink->advance();
                }
                if (table_vex[i].adjLink->get_element().adjVex == node_y){
                    table_vex[i].adjLink->get_element().set_weight(w_xy);
                }
            }
        }
    }
}

template<class ElemType, class WeightType>
void UndirGraph<ElemType, WeightType>::print(){
    for (int i=0; i<num_vex; i++){
        table_vex[i].print();
    }
}

template<class ElemType, class WeightType>
int UndirGraph<ElemType, WeightType>::get_num_vex(){
    return num_vex;
}

template<class ElemType, class WeightType>
int UndirGraph<ElemType, WeightType>::get_num_edge(){
    return num_edge;
}

template<class ElemType, class WeightType>
int UndirGraph<ElemType, WeightType>::num_neighbors(ElemType node_x){
    for (int i=0; i<num_vex; i++){
        if (table_vex[i].data == node_x){
            return table_vex[i].adjLink->size();
        }
    }
}

template<class ElemType, class WeightType>
ElemType* UndirGraph<ElemType, WeightType>::neighbors(ElemType node_x){
    const int num_neighbors_x = num_neighbors(node_x);
    for (int i=0; i<num_vex; i++){
        if (table_vex[i].data == node_x){
            static ElemType *neighbors_x;  // static declaration
            neighbors_x = new ElemType[num_neighbors_x];
            table_vex[i].adjLink->cursor2head();

            for (int j=0; j<num_neighbors_x; j++){
                neighbors_x[j] = table_vex[i].adjLink->get_element().adjVex;
                table_vex[i].adjLink->advance();
            }

            return neighbors_x;
        }
    }
}

template<class ElemType, class WeightType>
list<ElemType>* UndirGraph<ElemType, WeightType>::get_node_names(){
    static list<ElemType> lst_names(node_names, num_vex);
    return &lst_names;
}

template<class ElemType, class WeightType>
bool UndirGraph<ElemType, WeightType>::adjacent(ElemType node_x, ElemType node_y){
    int num_neighbors_x = num_neighbors(node_x);
    ElemType* neighbors_x;

    neighbors_x = neighbors(node_x);
    for (int i=0; i<num_neighbors_x; i++){
        if (neighbors_x[i] == node_y){
            return true;
            break;
        }
    }   
    return false;
}

template<class ElemType, class WeightType>
bool UndirGraph<ElemType, WeightType>::get_node_value(ElemType node_x){
    for (int i=0; i<num_vex; i++){
        if (table_vex[i].data == node_x){
            return table_vex[i].value;
        }
    }
}

template<class ElemType, class WeightType>
void UndirGraph<ElemType, WeightType>::set_node_value(ElemType node_x, bool x_val){
    for (int i=0; i<num_vex; i++){
        if (table_vex[i].data == node_x){
            table_vex[i].value = x_val;
        }
    }
}

template<class ElemType, class WeightType>
UndirGraph<ElemType, WeightType>::~UndirGraph(){

}


// debug codes
//int main(){
//    AdjEdge<int, double> edge1(1, 8.8), edge2(2, 9.9), edge3(3, 10.0);
//    list< AdjEdge<int, double> > lst_edge1;
//
//    cout << "empty list: " << endl;
//    lst_edge1;
//
//    lst_edge1.prepend(edge1);
//    lst_edge1.prepend(edge2);
//    lst_edge1.prepend(edge3);
//
//    AdjNode<int, double> node_lst[3];
//
//    AdjNode<int, double> node1(1, &lst_edge1);
//    AdjNode<int, double> node2(2, &lst_edge1);
//
//    // print edge/node/graph
//    cout << "edge1: " << edge1 << endl;
//    cout << "edge2: " << edge2 << endl;
//    cout << "edge3: " << edge3 << endl;
//
//    cout << "graph: " << endl;
//    UndirGraph<int, double> graph(3, 30000);
//
//    // get_number_edge method
//    cout << "num_edge: " << graph.get_num_edge() << endl;
//
//    // add_edge method 
//    graph.add_edge(1, 2, 0.4);
//    graph.add_edge(0, 1, 0.7);
//
//    // print method
//    graph.print();
//    cout << "num_edge: " << graph.get_num_edge() << endl; 
//
//    // neighbors method
//    int *neighs_1;
//    neighs_1 = graph.neighbors(2);
//    cout << "neighboors: " << neighs_1[0] << ';' << neighs_1[1] << endl;
//
//    // adjacent method
//    int i=2, j=1; 
//    if (graph.adjacent(i, j)){
//        cout << "node " << i << " and " << j << " are adjacent" << endl;
//    }else{
//        cout << "node " << i << " and " << j << " are not adjacent" << endl;
//    }
//
//    // get_edge_value method
//    cout << "edge<" << i << ", " << j << "> = " << graph.get_edge_value(i, j) << endl; 
//
//    // set_edge_value method
//    graph.set_edge_value(i, j, 3.);
//    cout << "edge<" << i << ", " << j << "> = " << graph.get_edge_value(i, j) << endl;
//
//    // get_node_value method
//    graph.set_node_value(i, true);
//    if (graph.get_node_value(i)){
//        cout << "node " << i << " : True" << endl;
//    } else {
//        cout << "node " << i << " : False" << endl;
//    }
//
//    graph.print();
//
//    // rm_edge method
//    cout << "graph after remove edge: " << endl;
//    graph.rm_edge(1, 2);
//    graph.print();
//    cout << "num_edge: " << graph.get_num_edge() << endl; 
//
//    cout << "remove edge again: " << endl;
//    graph.rm_edge(1, 0);
//    graph.print();
//    cout << "num_edge: " << graph.get_num_edge() << endl; 
//}