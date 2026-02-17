#include <iostream>
using namespace std;

class MyClass {
    int myPrivMember;
    public :
        int myPubMember;
        MyClass(int prim, int pubm) : myPrivMember(prim), myPubMember(pubm) {}
        int getMember() const { return myPrivMember; }
        void setMember(int i) { myPrivMember = i; }
        void print() const {
            cout<< "private : " << myPrivMember << " public : " << myPubMember;
        }
};

int main() {
    const MyClass c1 = {0,1};
    cout<< c1.getMember() << endl;
    // c1.setMember(2);
    // c1.myPubMember = 5;
    c1.print();
    return 0;
}