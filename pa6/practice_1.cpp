// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// practice_1.cpp – Fixed version with comments explaining each bug fix.
//
// Bugs found/fixed:
// 1. Changed `void main()` to `int main()` for standard C++ entry point.
// 2. Changed `char input` to `int input` so we can store multi‐digit numbers like 1001.
// 3. Added `#include <iostream>` and `using namespace std;` for cin/cout.
// 4. Declared `bool returned_val;` before using it.
// 5. Replaced bogus call `returned_val = func2(return_value_function);` with `returned_val = func(input);`.
// 6. Fixed missing quotation marks and semicolon in `cout << "It is not a palindrome" << endl;`.
// 7. Added missing semicolon after `return 0;` in main.
// 8. Changed the signature of `func` from `void func(int, double)` to `bool func(int)`.
// 9. Inside `func`, declared and initialized `original` to preserve the input value.
// 10. Fixed the loop condition to `while (n != 0)` instead of `while (n = 0)`.
// 11. Declared and used `digit = n % 10;` instead of `remainder = n / 10;`.
// 12. Correctly updated `reversed = reversed * 10 + digit;` and `n /= 10;` instead of no-ops.
// 13. Returned `true` if reversed equals original, `false` otherwise.

#include <iostream>
using namespace std;

// Returns true if n is a palindrome, false otherwise
bool func(int n) {
    int original = n;      // save original value for comparison
    int reversed = 0;      // will hold the reversed number

    // Build reversed number
    while (n != 0) {               // loop until all digits processed
        int digit = n % 10;        // extract last digit
        reversed = reversed * 10   // shift previous digits left
                 + digit;          // add new digit
        n /= 10;                   // drop last digit
    }

    // compare reversed with original
    return (reversed == original);
}

int main() {
    int input;                  // Bug2: use int for multi-digit input
    cout << "enter an integer please: ";
    cin >> input;               // read the integer from user

    bool returned_val = func(input);  // Bug4+5: call func, store its bool return

    if (!returned_val) {        // if not a palindrome
        cout << "It is not a palindrome" << endl;  // Bug6: fixed quotes & semicolon
    } else {
        cout << "It is a palindrome" << endl;
    }

    return 0;                   // Bug1+7: correct signature and return
}

