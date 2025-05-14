// FIX 1: Added `using namespace std;` for cout/cin to work
// FIX 2: Declared `i` in for loop and fixed syntax: replaced `:` with `;`
// FIX 3: Used `i % 2 == 0` instead of `i / 2 = 0`
// FIX 4: Replaced `**` with `*` for multiplication
// FIX 5: Moved `sum = even_product + odd_product;` outside loop
// FIX 6: Replaced printf-style output with `cout`
// FIX 7: Rewrote character loop from 'Z' to 'A' with `c -= 2`
// FIX 8: Printed correct variable `c`, not `i`
// Fixes bugs from the original version
// Computes the product of odd and even numbers from 1 to 10, sums them,
// and prints alternate uppercase letters from Z to A

#include <iostream>
using namespace std;

int main() {
    int limit = 10;
    int even_product = 1;  // initialize to 1 for multiplication
    int odd_product = 1;
    int sum = 0;

    cout << "The value of limit is " << limit << endl;

    // FIX: i was undeclared, incorrect loop syntax, replaced ':' with ';'
    for (int i = 1; i <= limit; ++i) {
        // FIX: '=' used instead of '==', '/' instead of '%'
        if (i % 2 == 0) {
            even_product *= i; // multiply all even numbers
        } else {
            // FIX: '**' is invalid operator; intent was product of odd numbers
            odd_product *= i;
        }
    }

    sum = even_product + odd_product;

    // FIX: Removed printf-style formatting, replaced with proper cout
    cout << "The Sum = " << sum << endl;

    // FIX: incorrect loop logic and variable; changed from 'a' to 'Z' and from c-2 to c -= 2
    // FIX: printing wrong variable 'i'; changed to 'c'
    for (char c = 'Z'; c >= 'A'; c -= 2) {
        cout << c << " ";
    }

    cout << endl;

    return 0;
}