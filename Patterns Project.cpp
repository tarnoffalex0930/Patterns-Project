// Patterns Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Demonstrates nested loops to print left- and right-aligned triangles.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int height;

    cout << "Enter height of pattern (1 to 20): ";
    cin >> height;

    if (height <= 0 || height > 20) {
        cout << "Invalid height. Must be between 1 and 20.\n";
        return 1;
    }

    cout << "\nPattern A: Left-aligned Triangle\n";
    for (int row = 1; row <= height; ++row) {
        for (int col = 1; col <= row; ++col)
            cout << "*";
        cout << endl;
    }

    cout << "\nPattern B: Right-aligned Triangle\n";
    for (int row = 1; row <= height; ++row) {
        for (int space = 1; space <= height - row; ++space)
            cout << " ";
        for (int col = 1; col <= row; ++col)
            cout << "*";
        cout << endl;
    }

    cout << "\nDone!\n";
    return 0;
}

