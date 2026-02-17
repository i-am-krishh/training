#include <iostream>
using namespace std;

class Stack {
    private:
        char data_[100]; int top_;

    public:
        // void init() {top_ = -1;}
        Stack() : top_(-1) {}
        bool empty() { return (top_ == -1);}

        char top() { return data_[top_];}

        void push(char x) { data_[++top_] = x;}

        void pop() { --top_; }
};

int main() {
    Stack s;
    char str[10] = "ABCDE"; 
    int i;
    for (i = 0; i < 5; i++) {
        s.push(str[i]);
    }

    cout<< "Reversed string : " << endl;

    while (!s.empty())
    {
        cout << s.top();
        s.pop();
    }
    
    return 0;
}