// overloading and function selection

#include<iostream>
#include<cmath>


using namespace std;


template<class dtype>
class point{
    public:
        // constructors
        point():x(0),y(0){};
        point(dtype x, dtype y):x(x),y(y){};
        point(dtype x):x(x), y(0.0){};

        // access function        
        dtype getx(){
            return x;
        }

        dtype gety(){
            return y;
        }

        operator dtype();

        friend ostream& operator<<(ostream& out, point<dtype>& p){
            out << '(' << p.x << ", " << p.y << ')' << endl;
            return out;
        }

        friend point<dtype> operator+(point<dtype>& p, point<dtype>& q){
            point<dtype> r;

            r.x = p.getx() + q.getx();
            r.y = p.gety() + q.gety();

            return r;
        }

    private:
        dtype x, y;
};


template<class dtype>
point<dtype>::operator dtype(){
    dtype norm;

    norm = sqrt(x*x + y*y);

    return norm;
}


int main(){
    point<double> p1(3), p2(3, 4);
    double d1 = 4, d2 = 5;
    
    cout << "before conversion p1: " << p1 << endl;
    p1 = d1;                               //implicit
    cout << "d1 implicit: " << p1 << endl;

    p1 = static_cast< point<double> >(d1);  //explicit
    cout << "d1 explicit: " << p1 << endl;

    d2 = p2;
    cout << "before conversion p2: " << p2 << endl;
    cout << "p2 implicit: " << d2 << endl;

    d2 = static_cast<double>(p2);
    cout << "p2 explicit: " << d2 << endl;

    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;

    point<double> p3(0.0);
    p3 = p1 + p2;
    cout << "p1 + p2 = " << p3 << endl;

}

