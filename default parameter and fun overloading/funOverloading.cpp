#include <iostream>
using namespace std;

int add(int ,int);
double add(double ,double);


int main() {
    int a = 5, b = 6;
    double x = 10.5, y = 20.15  ;

    int r = add(a,b);
    double z = add(x,y);

    cout << r << " " << z;
    return 0;
}

int add(int a, int b){
    return (a+b);
}

double add(double x, double y) {
    return (x+y);
}