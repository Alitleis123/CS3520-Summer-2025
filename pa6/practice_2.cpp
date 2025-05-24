// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// practice_2.cpp – Fixed version with comments identifying each bug fixed.

#include <iostream>
using namespace std;

// Bug6: Changed display signature to take int Matrix[3][3] and int size
void display(int Matrix[3][3], int size);

int main() {
    // Bug2: Made size a constant and removed '+ 1' to create a 3×3 matrix, not 4×4
    const int size = 3;
    int Matrix[size][size];

    // Bug1: Use cout for prompting, not cin
    cout << "Enter 9 elements of the matrix:" << endl;

    // Bug3: Declare 'i' here
    for (int i = 0; i < size; i++) {
        // Bug3: Declare 'j' here
        for (int j = 0; j < size; j++) {
            // Bug4: Read into Matrix[i][j], not Matrix[j][i]
            cin >> Matrix[i][j];
        }
    }

    // Bug5: Pass Matrix directly, not &Matrix
    display(Matrix, size);
    return 0;  // standard return type for main
}

void display(int Matrix[3][3], int size) {
    // Bug7: Use ';' between loop clauses, not ','
    for (int i = 0; i < size; i++) {
        // Bug8: Increment 'j', not 'i', in inner loop
        for (int j = 0; j < size; j++) {
            cout << Matrix[i][j] << ", ";
        }
        // Bug9: Added missing semicolon
        cout << endl;
    }
}

