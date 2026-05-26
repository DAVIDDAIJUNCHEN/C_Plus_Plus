#ifndef __SELECTSORT_H__
#define __SELECTSORT_H__

#define MAX_SIZE 100
#include<iostream>

using namespace std;


template <class ElemType>
class DataList{
    public:
        DataList(int sz=6):size(sz){};
        ~DataList(void){};
        void select_sort(void);
        void bubble_sort(void);
        void merged_sort(void);
        void input(void);
        void show(void);

    private:
        ElemType data[MAX_SIZE];
        int size;
        void swap(const int mark1, const int mark2);
};

template<class ElemType>
void DataList<ElemType>::swap(const int mark1, const int mark2){
    ElemType temp;
    temp = data[mark1];
    data[mark1] = data[mark2];
    data[mark2] = temp;
}

template<class ElemType>
void DataList<ElemType>::select_sort(void){
    for (int i=0; i<size; i++){
        int poi_local_min = i;
        for (int j=i+1; j<size; j++){
            if (data[poi_local_min] > data[j]){
                poi_local_min = j;
            }
        }
        if (poi_local_min != i){
            swap(i, poi_local_min);
        }
    }
}

template<class ElemType>
void DataList<ElemType>::bubble_sort(void){
    for (int i=0; i<(size-1); i++){
        for (int j=0; j<(size-i-1); j++){
            if (data[j] > data[j+1]){
                swap(j, j+1);
            }
        }
    }
}

template<class ElemType>
void DataList<ElemType>::merged_sort(void){
    ElemType data1[MAX_SIZE/2];
    ElemType data2[MAX_SIZE/2];
    

}

template<class ElemType>
void DataList<ElemType>::input(void){
    cout << "Input number of elements:";
    cin >> size;
    for (int i=0; i<size; i++){
        cout << "input " << i << "-th" << "element: ";
        cin >> data[i];
    }
}

template<class ElemType>
void DataList<ElemType>::show(void){
    cout << "Element:";
    for (int i=0; i<size; i++){
        cout << data[i] << ":";
    }
    cout << endl;
    cout << "number of Element: " << size << endl;
}

#endif