#include<iostream>
using namespace std;


int main() {
    int state = 0, x = 0;
    char input[50];

    cout << "Enter the binary number: ";
    cin >> input;

    while (input[x] != '\0') {
        char currentChar = input[x];
        switch (state) {
            case 0:
                if (currentChar == '0') {
                    // Stay in state 0
                } else if (currentChar == '1') {
                    state = 1;
                } else {
                    cout << "Error in input\n";
                    return 1; // Exit on error
                }
                break;

            case 1:
                if (currentChar == '0') {
                    state = 0;
                } else if (currentChar == '1') {
                    state = 2;
                } else {
                    cout << "Error in input\n";
                    return 1; // Exit on error
                }
                break;

            case 2:
                if (currentChar == '0') {
                    state = 0;
                } else if (currentChar == '1') {
                    state = 3;
                } else {
                    cout << "Error in input\n";
                    return 1; // Exit on error
                }
                break;

            case 3:
                if (currentChar == '0' || currentChar == '1') {
                    // Stay in state 3
                } else {
                    cout << "Error in input\n";
                    return 1; // Exit on error
                }
                break;

            default:
                cout << "Unexpected state\n";
                return 1; // Exit on unexpected state
        }
        x++;
    }

    // Final acceptance check
    if (state == 3) {
        cout << "String accepted\n";
    } else {
        cout << "String is not accepted\n";
    }

    return 0;
}