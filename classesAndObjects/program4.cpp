#include <iostream>
using namespace std;

class Points {
    public:
        int x, y;
};

class Rectangle {
    public:
        Points TL;
        Points BR;

         void areaCal () {
            cout << abs(TL.x - BR.x) * abs(TL.y - BR.y);
        }
};

int main () {
    Rectangle r = {{0,2},{5,7}};

    r.areaCal();

    return 0;
}