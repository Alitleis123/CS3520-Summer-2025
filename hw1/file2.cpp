// FIXES:
// 1. Fixed swapped input: areaCode and exchange were reversed
// 2. Replaced char digits with a single integer loop from 1 to 9999
// 3. Fixed all malformed input/output syntax
// 4. Used `setw(4)` and `setfill('0')` for 4-digit formatting
// 5. Fixed loop syntax errors (`:` → `;`, bad variable incrementers)
// 6. Added missing return value (return 0)
// 7. Replaced `cout<< var1, var2...` with correct `<<` usage

// file2.cpp
// Fixed version of the automatic dialing machine
// Loops through all phone numbers from 0001 to 9999 for given area code and exchange code

#include <iostream>
#include <iomanip>  // for setw and setfill
using namespace std;

int main() {
    int areaCode, exchange;

    cout << "Hello, I am a telemarketing calling making program." << endl;

    // FIX: Reversed variable, and missing quotes
    cout << "Enter a three-digit area code: ";
    cin >> areaCode;

    cout << "Enter a three-digit exchange to call: ";
    cin >> exchange;

    // Loop from 1 to 9999 to simulate last 4 digits
    for (int last4 = 1; last4 <= 9999; ++last4) {
        cout << "Dialing (" << areaCode << ") " << exchange << "-";

        // FIX: setw and setfill used to ensure 4 digits with leading 0s
        cout << setfill('0') << setw(4) << last4 << endl;

        cout << "I am calling to tell you to buy a subscription to Dogs Monthly!" << endl;
    }

    cout << "\nCalls completed" << endl;
    return 0;  // FIX: added return 0
}
