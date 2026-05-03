#include <iostream>
using namespace std;

int sum(int& a, int& b)
{
    //int a;
    cout << " the value of a is:" << a;
    int sum = 0;
    sum = a+b;
   
}

int main() {
    int a = 10; // local to main

    if (a > 5) {
        int b = 20;  // block scope inside if-block
        cout << "Inside if-block: a = " << a << ", b = " << b << endl;
    }
    for (int i = 0; i < 3; i++) {
        int temp = i * 10;  // block scope inside for-loop
        cout << "temp = " << temp << endl;
    }
    sum(a, b );// error b was not declared in the scope
    cout << "the sum is" << sum;

  
    return 0;
}