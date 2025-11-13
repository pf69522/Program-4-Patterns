// Pawel Danch
// 2025-11-13
// Program 4 – Patterns

#include <iostream>
using namespace std;

int main() {
    // Pattern A
    cout << "Pattern A\n";

    for (int i = 1; i <= 7; i++) {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }

    for (int i = 7; i >= 1; i--) {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }

    cout << endl;

    // Pattern B
    cout << "Pattern B\n";

    for (int i = 10; i >= 1; i--) {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }

    for (int i = 1; i <= 10; i++) {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }

    return 0;
}