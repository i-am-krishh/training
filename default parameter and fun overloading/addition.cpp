#include <iostream>
using namespace std;

int add (int a = 10, int b = 20) {
    return (a+b );
}

int main () {

    int x = 5, y = 6, z;

    z = add(x, y); // 11
    cout<<"sum = " << z << endl;

    z = add(x); // 25
    cout<<"sum = " << z << endl;

    z = add(); //30
    cout<<"sum = " << z << endl;
    return 0;
}