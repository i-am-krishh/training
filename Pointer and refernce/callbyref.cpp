#include <iostream> 
using namespace std;

void testFunc (int& a, int b) {
    cout<< "a = " << a << " &a = " << &a <<endl;
    cout<< "b = " << b << " &b = " << &b <<endl;
}

// void swap (int *, int *);
void swap (int& a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    // int a = 20;

    // cout<< "a = " << a << " &a = " << &a << endl;
    // testFunc(a,a);

    int a = 1, b = 2;
    cout << "a = " << a << " b = " << b << " &a = "<< &a <<" &b = " << &b << endl;
    swap(a, b);
    cout << "a = " << a << " b = " << b << " &a = "<< &a <<" &b = " << &b << endl;
    // cout << "a = " << a << " b = " << b << endl;
    return 0;
}

// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }