#include <iostream>
using namespace std;

int data = 0;

namespace name1{
    int data = 1;
}

int main () {
    using name1::data;
    cout<<data << endl;
    cout<<name1::data << endl;
    cout<<::data << endl;
    return 0;
}