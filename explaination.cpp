// I have a doubt about the const keyword. I know that const is similar to final in Java, meaning once we assign a value to a variable, we cannot change it. But I’m confused about one situation. When I pass an argument directly to a function and use a reference parameter, it gives an error. However, if I declare the function parameter as const, then it works fine. I’m not able to understand why this happens and what exactly is being passed to the function in this case.
 
 
#include <bits/stdc++.h>
using namespace std;
 
void fun(int &a,int &b){
    int sum=a+b;
    cout<<sum<<endl;
}

int main() {
    int a = 3, b =5;
    // fun(a,b);
    int &i = a;
    int &j = b;

    cout<< " i " << i << " &i " << &i <<endl; 
    cout<< " a " << a << " &a " << &a <<endl; 
    cout<< " b " << b << " &b " << &b <<endl; 
    cout<< " j " << j << " &j " << &j <<endl; 
    return 0;
}
 
// doubt.cpp: In function 'int main()':
// doubt.cpp:10:12: error: invalid initialization of non-const reference of type 'int&' from an rvalue of type 'int'
//      fun(3,5);
//             ^
// doubt.cpp:4:6: note:   initializing argument 1 of 'void fun(int&, int&)'
// void fun(int &a,int &b){
//       ^~~
 
// they work :
// #include <bits/stdc++.h>
// using namespace std;
 
// void fun(const int &a,const int &b){
//     int sum=a+b;
//     cout<<sum<<endl;
// }
// int main() {
 
//     fun(3,5);
//     return 0;
// }