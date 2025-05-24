// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// charptr.cpp – Fixed version with comments explaining each bug fix.
//
// Bugs found/fixed:
// 1. Changed `#include <stdio>` to `#include <iostream>` for C++ I/O.
// 2. Removed `#include <string>` since we’re using a C-style char array.
// 3. Changed `void main(void)` to `int main()` to conform to standard signature.
// 4. Changed `char cPtr;` to `char *cPtr;` so it can hold the address of a char.
// 5. Replaced `cin >> s;` (which stops at whitespace) with `cin.getline(s,20);` to read spaces.
// 6. Initialized `cPtr` to point at the first character of `s` (`cPtr = s;`).
// 7. Fixed loop condition: use `while (*cPtr != '\0')` instead of the bogus `cPtr-- == '\0'`.
// 8. Changed `cout << cPtr++` (which would print an address) to `cout << *cPtr++` to print the character.

#include <iostream>
using namespace std;

int main() {
    char s[20];
    cout << "Enter a string: ";
    cin.getline(s, 20);       // Bug5 fix: read entire line including spaces

    char *cPtr = s;           // Bug4 fix: pointer to first element

    // Bug7 fix: loop until we hit the null terminator
    while (*cPtr != '\0') {
        cout << *cPtr++;      // Bug8 fix: print the character, then advance pointer
    }
    cout << "\n";

    return 0;                 // Bug3 fix: proper return type
}

