#include<iostream>
using namespace std;

int& refReturn (int &x) {
    int t = x;
    t++;
    return (t);
}

int main () {
    int a = 10;
    int b = refReturn(a);
    cout<< "a = " << a << " b = " << b;
    
    refReturn(a) = 3;
    cout<< "a = " << a << " b = " << b;

    return 0;
}