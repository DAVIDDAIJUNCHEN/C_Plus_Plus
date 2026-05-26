// days to show overloading and enum in C++

#include<iostream>

using namespace std;

typedef enum days {Mon, Tue, Wed, Thur, Fri, Sat, Sun} days;

inline days operator++(days d){
    return(static_cast<days>((static_cast<int>(d) + 1) % 7));
}

ostream& operator<<(ostream& out, const days &d){
    switch(d){
        case Mon: out << "MONDAY"; break;
        case Tue: out << "TUESDAY"; break;
        case Wed: out << "WEDNESDAY"; break;
        case Thur: out << "THURSDAY"; break;
        case Fri: out << "FRIDAY"; break;
        case Sat: out << "SATURDAY"; break;
        case Sun: out << "SUNDAY"; break;
    }
    return out;
}


int main(){
    days d = Mon, e;
    e = ++d;
    cout << d << '\t' << e << endl;

    return 0;
}

