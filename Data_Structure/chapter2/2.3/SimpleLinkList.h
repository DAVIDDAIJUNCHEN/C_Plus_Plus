#include<iostream>
#include "utility.h"

#define MAX_LENGTH 100000


/* Node Structure */
template<class ElemType>
struct Node{
    ElemType data;
    Node<ElemType>* next;

    Node();
    Node(ElemType dt, Node<ElemType> *link=NULL);
};

template<class ElemType>
Node<ElemType>::Node(){
    next = NULL;
}

template<class ElemType>
Node<ElemType>::Node(ElemType dt, Node<ElemType> *link=NULL){
    data = dt;
    next = link;
}


/* SimpleLinkList Class */
template<class ElemType>
class SimpleLinkList{
    public:
        // constructors
        SimpleLinkList(void); 
        SimpleLinkList(const SimpleLinkList<ElemType> &copy);
        virtual ~SimpleLinkList();
        
        // status func
        bool full();
        bool empty();
        int length();
        void clear();
        
        // operation func
        void traverse(void (*visit)(const ElemType &)) const;
        StatusCode insert(int poi, const ElemType &elem);
        StatusCode remove(int poi, ElemType &elem);
        StatusCode get(int poi, ElemType &elem);
        StatusCode set(int poi, const ElemType &elem);

        // operator overload
        SimpleLinkList<ElemType> &operator=(const SimpleLinkList<ElemType> &copy);

    protected:
        Node<ElemType>* head;
        Node<ElemType>* get_current_ptr(int poi) const; // get pointer pointing to poi-th node
        void init(void);
};

template<class ElemType>
SimpleLinkList<ElemType>* get_current_ptr(int poi){
    Node<ElemType>* tmp_ptr = head;
    current_poi = 0;

    while (tmp_ptr!=NULL && current_poi<poi){
        tmp_ptr = tmp_ptr->next;
        current_poi++;
    }

    if (tmp_ptr!=NULL && current_poi==poi){
        return tmp_ptr;
    }else{
        return NULL; 
    }
}

template<class ElemType>
void SimpleLinkList<ElemType>::init(void){
    head = new Node<ElemType>;
}

template<class ElemType>
SimpleLinkList<ElemType>::SimpleLinkList(void){
    init();
}

template<class ElemType>
SimpleLinkList<ElemType>::~SimpleLinkList(){
    clear();
    delete head;
}

template<class ElemType>
bool SimpleLinkList<ElemType>::empty(){
    if (head->next==NULL){
        return true;
    }else{
        return false;
    }
}

template<class ElemType>
int SimpleLinkList<ElemType>::length(){
    Node<ElemType>* tmp_ptr = head;
    int current_poi = 0;

    tmp_ptr = tmp_ptr->next;
    while (tmp_ptr != NULL){
        tmp_ptr = tmp_ptr->next;
        current_poi++;
    }
    return current_poi;
}

template<class ElemType>
void SimpleLinkList<ElemType>::clear(){
    ElemType tmp_value;

    while (length()>0){
        delete(0, tmp_value);
    }
}

template<class ElemType>
void SimpleLinkList<ElemType>::traverse(void (*visit)(const ElemType &)) const{
    Node<ElemType>* tmp_ptr = head;

    tmp_ptr = tmp_ptr->next;
    while (tmp_ptr!=NULL){
        (*visit)(tmp_ptr->data);
        tmp_ptr = tmp_ptr->next;
    }
}

template<class ElemType>
StatusCode SimpleLinkList<ElemType>::insert(int poi, const ElemType &elem){
    Node<ElemType>* tmp_ptr = head;
    int poi_current = 0;

    if (poi < 0 || poi > length()){
        return RANGE_ERROR;
    }

    while (tmp_ptr!=NULL && poi_current<=poi){
        if (poi_current == poi){
            Node<ElemType> node_in(elem, tmp_ptr->next);
            tmp_ptr->next = node_in;
            return SUCCESS;
        }else{
            tmp_ptr = tmp_ptr->next;
            poi_current++;
        }
    }
}

template<class ElemType>
StatusCode SimpleLinkList<ElemType>::remove(int poi, ElemType &elem){
    if (poi<0 || poi >=length()){
        return RANGE_ERROR;
    }
    
    Node<ElemType>* tmp_ptr = head;
    if (!empty()){
        int poi_current = 0;
        while (tmp_ptr!=NULL && poi_current<=poi){
            if (poi_current == poi){
                elem = (tmp_ptr->next)->data;
                tmp_ptr->next = (tmp_ptr->next)->next;

                return SUCCESS;
            }else{
                tmp_ptr = tmp_ptr->next;
                poi_current++;
            }
        }
    }
}

template<class ElemType>
StatusCode SimpleLinkList<ElemType>::get(int poi, ElemType &elem){
    if (poi<0 || poi >=length()){
        return RANGE_ERROR;
    }

    Node<ElemType>* tmp_ptr = head;
    int poi_current;

    while (tmp_ptr!=NULL && poi_current<=poi){
        tmp_ptr = tmp_ptr->next;
        if (poi_current == poi){
            elem = tmp_ptr->data;
            return ENTRY_FOUND;
        }else{
            poi_current++;
        }
    }
}

template<class ElemType>
StatusCode SimpleLinkList<ElemType>::set(int poi, const ElemType &elem){
    if (poi<0 || poi >=length()){
        return RANGE_ERROR;
    }

    Node<ElemType>* tmp_ptr = head;
    int poi_current;

    while (tmp_ptr!=NULL && poi_current<=poi){
        tmp_ptr = tmp_ptr->next;
        elem = tmp_ptr->data;
        poi_current++;
    }
}
