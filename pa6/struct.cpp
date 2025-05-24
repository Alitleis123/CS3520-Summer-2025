// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// struct.cpp – Fixed version with comments explaining each bug fixed.
//
// Bugs found/fixed:
// 1. Changed `char *name` to `std::string name` in struct for safe assignment and automatic memory management.
// 2. Added `using namespace std;` so I can use `cin`, `cout`, and `getline` without `std::` prefixes.
// 3. Replaced `char n[20]` with `string n` and used `getline(cin, n)` to allow spaces in the car name.
// 4. Fixed the undefined assignment `name = n;` by changing it to `c.name = n;`.
// 5. Corrected the input operator for speed (`cin << w;` → `cin >> w;`) so it reads into `w` properly.
// 6. Fixed the assignment `c.speed = speed;` (undefined) to `c.speed = w;`.
// 7. Used the pointer syntax `cPtr->name`, `cPtr->modelYear`, `cPtr->speed` instead of the incorrect `cPtr.name`, `car.modelYear`, `modelYear`.
// 8. Changed `int main(void)` to `int main()` and added `return 0;` at the end for correct program exit.

#include <iostream>
#include <string>
using namespace std;

struct car {
    string name;      // Bug1: use std::string instead of char*
    int modelYear;
    float speed;
};

int main() {
    string n;         // Bug3: use std::string to read full line including spaces
    int a;
    float w;

    car c;
    car *cPtr = &c;

    cout << "What is your favorite car's name: ";
    getline(cin, n);  // Bug3: read entire line
    c.name = n;       // Bug4: assign to struct member

    cout << "When was it launched: ";
    cin >> a;         // correct input operator
    c.modelYear = a;

    cout << "How much speed does it give: ";
    cin >> w;         // Bug5: fixed operator
    c.speed = w;      // Bug6: assign input to member

    // Bug7: use '->' on pointer
    cout << "Car's name is " << c.name
         << ", and should be the same as " << cPtr->name << ".\n";

    cout << "Car's model year is " << c.modelYear
         << ", and should be the same as " << cPtr->modelYear << ".\n";

    cout << "Car's speed is " << c.speed
         << ", and should be the same as " << cPtr->speed << ".\n";

    return 0;         // Bug8: proper return
}

