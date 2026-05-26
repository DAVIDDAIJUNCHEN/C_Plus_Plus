// single directioned link 

#include<iostream>
#include<cassert>

using namespace std;


template<class dtype>
class list_element{
    public:
        // default constructor
        list_element(dtype n, list_element<dtype>* ptr=nullptr):d(n), next(ptr){};
        
        // var definition
        dtype d;
        list_element<dtype>* next;
};


template<class dtype>
class list{
    public: 
        // constructors
        list():head(nullptr), cursor(nullptr){}; // default constructor
        list(const dtype* arr, int n);           // conversion constructor: array2list
        list(const list<dtype>& lst);            // copy constructor

        void prepend(dtype n);
        dtype get_element(){
            assert(cursor != nullptr);
            return cursor->d;
        }
        void advance(){
            // stand at end of list
            if (cursor->next != nullptr){
                cursor = cursor->next;
            };
        }
        void cursor2head(){
            cursor = head;
        }
        void remove();
        bool is_end();
        bool is_empty();
        bool contains(dtype ele);
        int size();
        void print();

        // destructor 
        ~list();
    
    private:
        list_element<dtype>* head;
        list_element<dtype>* cursor;    
};

template<class dtype>
list<dtype>::list(const dtype* arr, int n){
    head = cursor = nullptr;
    for (int i=(n-1); i>=0; i--){
        prepend(arr[i]);
    }
}

template<class dtype>
list<dtype>::list(const list<dtype>& lst){
    if (lst.head == nullptr){
        head = nullptr;
        cursor = nullptr;
    }else{
        cursor = lst.head;
        list_element<dtype>* h = new list_element<dtype>();
        list_element<dtype>* previous;
        h->d = lst.head->d;
        head = h;
        previous = h;
        cursor = cursor->next;

        for (cursor=lst.head; cursor!=nullptr;){
            h = new list_element<dtype>();
            h->d = cursor->d;
            previous->next = h;
            cursor = cursor->next;
            previous = h;
        }
        cursor = head;
    }
}

template<class dtype>
void list<dtype>::prepend(dtype n){
    if (head == nullptr){
        head = cursor = new list_element<dtype>(n, head);
    }else{
        head = new list_element<dtype>(n, head);
    }
}

template<class dtype>
bool list<dtype>::is_end(){
    if (cursor->next == nullptr){
        return true;
    }
    return false;
}

template<class dtype>
bool list<dtype>::is_empty(){
    if (head == nullptr){
        return true;
    }
    return false;
}

template<class dtype>
bool list<dtype>::contains(dtype ele){
    if (head == nullptr){
        return false;
    }else{
        cursor2head();
        while (cursor->next != nullptr){
            if (cursor->d == ele){
                return true;
                break;
            }
            advance();
        }
        if (cursor->d == ele){
            return true;
        }
    }
    return false;
}

template<class dtype>
int list<dtype>::size(){
    int num_element = 0;

    if (head == nullptr){
        return 0;
    }{
        cursor2head();
        while (cursor->next !=nullptr){
            num_element += 1;
            advance();
        }
        num_element += 1;
    }

    return num_element;
}

template<class dtype>
void list<dtype>::print(){
    list_element<dtype>* h = head;
    while( h != nullptr){
        cout << h->d << "->";
        h = h->next;
    }    
    cout << "###" << endl;
}

template<class dtype>
void list<dtype>::remove(){
    if (head == cursor){
        head = head->next;
        cursor = cursor->next;
    }else{
        list_element<dtype>* h = head;
        list_element<dtype>* prev;
        prev = h;
        h = h->next;
        for (;h!=cursor;){
            h = h->next;
            prev = prev->next;
        }
        prev->next = h->next;
        if (cursor->next !=nullptr){
            cursor = cursor->next;
        }else{
            cursor = prev;
        }
    }
}

template<class dtype>
list<dtype>::~list(){
    cursor = head;
    while (cursor != nullptr){
        cursor = head->next;
        delete head;
        head = cursor;
    }
}


//int main(){
//    list<int> lst_int;
//    lst_int.print();
//
//    lst_int.prepend(3);
//    lst_int.prepend(5);
//    lst_int.prepend(4);
//    lst_int.prepend(1);
//
//    lst_int.print();
//
//    lst_int.cursor2head();
//    cout << lst_int.get_element() << endl;
//    lst_int.remove(); // remove begin element
//    lst_int.print();
//    cout << lst_int.get_element() << endl;
//
//    lst_int.advance(); 
//    lst_int.remove(); // remove middle element
//    lst_int.print();
//    cout << lst_int.get_element() << endl;
//
//    lst_int.advance(); // advance at end
//    cout << lst_int.get_element() << endl;
//
//    lst_int.remove(); // remove end element
//    lst_int.print();
//    cout << lst_int.get_element() << endl;
//    int array[10];
//    for(int i=0;i<10;i++){
//        array[i] = i*i;
//    }
//    list<int> lst_int(array, 10);
//    lst_int.print();
//}