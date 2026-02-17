#include <iostream>
using namespace std;

class Points {
    public:
        int x,y;
};

class Rectangle {
    public:
        Points TL;
        Points BR;
};

int main(){
    Rectangle r = {{0,2}, {5,7}};

    cout << "[( " << r.TL.x << " " << r.TL.y << " ) ( " << r.BR.x <<" " << r.BR.y << " )]";
    return 0;
}