// point class implementation 

#include<iostream>

using namespace std;

class point{
    public: 
        // default constructor
        //point():x(0.0),y(0.0){}; //point(){x=y=0.0;} //point(){this->x=0.0; this->y=0.0;

        point(double x=0.0, double y=0.0):x(x),y(y){}; //point(double x=0.0, double y=0.0){this->x=x; this->y=y}  
        
        // access func
        double getx(){return x;}
        double gety(){return y;}

        // set func
        void setx(double v){ x = v;}
        void sety(double w){ y = w;}
        
        // destructor 
        ~point();

    private:
        double x, y;
};

point::~point(){
    delete x, y;
    cout << "call destructor" << endl;
}


point operator+(point &a, point &b){
    point sum;
    
    sum.setx(a.getx() + b.getx());
    sum.sety(a.gety() + b.gety());
    
    return sum;
};


ostream& operator<< (ostream& out, point& p){
    out << "(" << p.getx() << ", " << p.gety() << ")" << endl;
    return out;
}


int main(){
    point p1(0.3, 0.6), p2(0.7, 0.4), r;
    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;
    cout << "r = " << r << endl;
    
    r = p1 + p2;
    cout << "p1 + p2 = " << r << endl;

    return 0;
}
