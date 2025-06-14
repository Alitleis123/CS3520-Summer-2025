// DebugT-2.cpp
//Northeastern CS3520-SUUMER-2025
//Tleis.a@northeastern.edu
//Ali Tleis

#include <iostream>
#include <string>
using namespace std;

// Find the larger of two values.
template <typename T>
void findBiggest(const T& a, const T& b) {
    T large = (a > b) ? a : b;
    cout << "The larger of " << a << " and " << b << " is " << large << endl;
}

// Find the largest of three values.
template <typename T>
void findBiggest(const T& a, const T& b, const T& c) {
    T large = a;
    if (b > large) large = b;
    if (c > large) large = c;
    cout << "The largest of " << a << ", " << b << " and " << c << " is " << large << endl;
}

class BankAccount {
    friend ostream& operator<<(ostream&, const BankAccount&);

private:
    string name;
    int    amount;

public:
    BankAccount(const string& n, int a)
      : name(n), amount(a) {}

    bool operator>(const BankAccount& other) const {
        return amount > other.amount;
    }
};

ostream& operator<<(ostream& out, const BankAccount& acc) {
    out << "Name: " << acc.name << "  Balance: " << acc.amount;
    return out;
}

int main() {
    BankAccount bAA("A", 800);
    BankAccount bAB("B", 120);
    BankAccount bAC("C", 500);

    findBiggest(bAA, bAB);
    findBiggest(bAB, bAC);
    findBiggest(bAA, bAC);

    findBiggest(bAA, bAB, bAC);

    return 0;
}

/*
Notes on fixes:
- Templates now use a real variable 'large' instead of an undefined name.
- Both two- and three-argument versions compile correctly and compare values properly.
- BankAccount constructor and members were aligned, and operator> now compares balances.
- ostream overload prints name and balance without typos.
*/

