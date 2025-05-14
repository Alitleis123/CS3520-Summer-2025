// FIXES:
// 1. Corrected typo: `#include<iosteam>` → `#include<iostream>`
// 2. Replaced `False` with correct lowercase `false`
// 3. Added `using namespace std;` for cleaner cout/cin
// 4. Fixed logic in `if(num == 0 && num ==1)` → `if(num == 0 || num == 1)`
// 5. Rewrote `for` loop using semicolons and removed incorrect trailing semicolon
// 6. Corrected `if num % i == 0:` syntax to proper C++ format
// 7. Standardized variable name: `factor_Found` → `factor_found`
// 8. Fixed final output logic: prime = no factor found
// 9. Added `return 0;` to end `main` properly
// 10. Improved output messages for clarity

// file3.cpp
// Program to determine if a number is prime, composite, or neither

#include <iostream>
using namespace std;

int main(void) {
    int num, i;
    bool factor_found = false; // FIX: lowercase 'false'

    cout << "Enter Number: ";
    cin >> num;

    // FIX: condition should be '||' not '&&', and use braces
    if (num == 0 || num == 1) {
        cout << num << " is not prime or composite." << endl;
        return 0;
    }

    // Check for factors between 2 and num-1
    for (i = 2; i < num; i++) { // FIX: changed commas to semicolons, removed trailing semicolon
        if (num % i == 0) { // FIX: added parentheses
            factor_found = true; // FIX: variable name typo
            break;
        }
    }

    // FIX: use !factor_found for prime
    if (!factor_found) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is a composite number." << endl;
    }

    return 0;
}
