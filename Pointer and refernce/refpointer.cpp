#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int &b = a; // b is reference of a 
    // a and b have the same memory location

    cout << " a = " << a << ", b = " << b << ", &a " << &a << ", &b = " << &b <<endl;
    
    ++a;
    cout << " a = " << a << ", b = " << b << endl;
    
    ++b;
    cout << " a = " << a << ", b = " << b<<endl;
    return 0;
}