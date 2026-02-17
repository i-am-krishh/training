#include <iostream>
using namespace std;

class MyClass {
    const int cmyPrivMember;
    int mypriv;
    public :
        int myPubMember;
        int myConst;
        MyClass(int pric, int prim, int pubc, int pubm) : cmyPrivMember(pric), mypriv(prim),myConst(pubc) ,myPubMember(pubm) {}
        int getMember() { return cmyPrivMember; }
        // void setMember(int i) { cmyPrivMember = i; } //error
        void print() {
            cout<< "private : " << cmyPrivMember << " public : " << myPubMember;
        }
};

int main() {
    MyClass c1 = {0,1};
    cout<< c1.getMember() << endl;
    // c1.setMember(2);
    c1.myPubMember = 5;
    c1.print();
    return 0;
}