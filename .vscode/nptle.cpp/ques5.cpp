#include<iostream>
using namespace std;

class Data {
public:
    Data() {
        cout << "O";
    }

    Data(Data* t) {  // Constructor that accepts a pointer to Data
        cout << "K";
    }

    Data(const Data &t) {  // Copy constructor
        cout << "Z";
    }
};

int main() {
    Data *t1, *t2;

    t1 = new Data();       // Calls default constructor -> prints "O"
    t2 = new Data(t1);     // Calls pointer constructor -> prints "K"
    Data t3 = *t1;         // Copy constructor (from object) -> prints "Z"
    Data t4 = t3;          // Copy constructor again -> prints "Z"

    return 0;
}
