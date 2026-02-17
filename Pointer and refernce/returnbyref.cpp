#include <iostream>
using namespace std;

int& funcTest (int &x) {
    cout << "x = " << x << " &x = " << &x << endl;
    return (x);
}

int main() {
    int a = 5;
    cout << "a = " << a << " &a = " << &a << endl;
    int &b = funcTest(a);
    cout << "b = " << b << " &b = " << &b << endl;

    return 0;
}