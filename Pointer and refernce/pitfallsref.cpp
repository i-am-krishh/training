#include <iostream>
using namespace std;
 // namespace std;

// void print (const string s) {
//     s.append(" krish") ;
//     cout << s ;
// }

 int main () {

    int i = 2;
    int &j = i;
    const int &k = 5;
    
    const int &l = j + k ;

    cout << k << ", &k "<< &k << "\n"<< i <<", &i "<< &i <<"\n" << j << ", &j " << &j << endl << l <<", &l " << &l <<endl;
    // string str = "hello";
    // print("hello");
    return 0;
 }