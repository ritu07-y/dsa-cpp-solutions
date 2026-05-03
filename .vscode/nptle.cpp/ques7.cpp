#include<iostream>
using namespace std;

class myClass {
    static int s; // static member variable

public:
    myClass(int _s) : s(_s) { } // constructor sets s
    void incr() { s = s + 10; } // adds 10 to s
    void print() { cout << s; } // prints s
};

int myClass::s = 10; // static variable definition outside the class

int main() {
    myClass o1(5), o2(10);
    o1.incr();  // s = 10 + 10 = 20
    o2.incr();  // s = 20 + 10 = 30
    o2.print(); // prints 30
    return 0;
}
