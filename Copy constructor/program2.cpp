#include <iostream>
#include <cmath>
using namespace std;

class Complex {
    double re_, im_;

    public: 
        Complex (double re, double im) : re_(re),im_(im) { cout << "Complex ctor : "; print();}
        Complex (const Complex &c) : re_(c.re_), im_(c.im_)
        { cout << "Complex copy ctor : "; print();}
        ~Complex() {
            cout<< "Complex dtor : " ;print();
        }
        double norm() {
            return sqrt(re_*re_ + im_*im_);
        }

        void print() {
            cout << "|" << re_ << "+j" << im_ << "| = " << norm() << endl;
        }

};

void display(Complex cparam) {
    cout<< "Display : " ; cparam.print();
}

int main() {
    Complex c1 = {4.2, 5.3};
    display(c1);
    return 0;
}

//  complex cparam = c1;