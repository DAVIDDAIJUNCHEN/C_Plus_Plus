// single directioned link 

#include<iostream>
#include "list.hpp"

using namespace std;


class list_element{
    public:
        // default constructor
        list_element(int n=0, list_element* ptr=nullptr):
            d(n), next(ptr){};
        int d;
        list_element* next;
};


class list{
    public: 
        // constructors
        list():head(nullptr), cursor(nullptr){}; // default constructor
        list(const int* arr, int n); // conversion constructor: array2list
        list(const list& lst);       // copy constructor

        void prepend(int n);
        int get_element(){
            return cursor->d;
        }
        void advance(){
            cursor = cursor->next;
        }
        void print();

        // destructor 
        ~list();
    
    private:
        list_element* head;
        list_element* cursor;    
};

list::list(const int* arr, int n){
    head = cursor = nullptr;
    for (int i=(n-1); i>=0; i--){
        prepend(arr[i]);
    }
}

list::list(const list& lst){
    if (lst.head == nullptr){
        head = nullptr;
        cursor = nullptr;
    }else{
        cursor = lst.head;
        list_element* h = new list_element();
        list_element* previous;
        h->d = lst.head->d;
        head = h;
        previous = h;
        cursor = cursor->next;

        for (cursor=lst.head; cursor!=0;){
            h = new list_element();
            h->d = cursor->d;
            previous->next = h;
            cursor = cursor->next;
            previous = h;
        }
        cursor = head;
    }
}

void list::prepend(int n){
    if (head == nullptr){
        head = cursor = new list_element(n, head);
    }else{
        head = new list_element(n, head);
    }
}

void list::print(){
    list_element* h = head;
    while( h != nullptr){
        cout << h->d << "->";
        h = h->next;
    }    
    cout << "###" << endl;
}

list::~list(){
    cursor = head;
    while (cursor != nullptr){
        cursor = head->next;
        delete head;
        head = cursor;
    }
}


int main(){
    list lst1, lst2;
    int data[10] = {3, 4, 4, 2, 4};
    list d(data, 10);
    list e(data, 5);

    lst1.prepend(3);
    lst1.prepend(4);

    cout << "list1: " << endl;
    lst1.print();

    for (int i=0; i< 28; i++){
        lst2.prepend(i*i);
    }

    cout << "list2: " << endl;
    lst2.print();

    cout << "d: " << endl;
    d.print();

    cout << "e: " << endl;
    e.print();
}

