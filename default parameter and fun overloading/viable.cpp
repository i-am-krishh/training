#include <iostream>
using namespace std;

int area (int x, int y = 10) {
    return (x*y);
}

double area ( double a, double b ) {
    return (a*b);
}

int main(){
    int a = 10, b = 12, t;
    double x = 20.5, y = 5.0, f;

    t = area(a);
    cout << "area = " << t << endl;

    t = area(a, b);
    cout << "area = " << t << endl;

    f = area(x, y);
    cout << "area = " << f << endl;
    
    f = area(x);
    cout << "area = " << f << endl;

    return 0;
}