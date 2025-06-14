// debug-t2.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Corrected `findBiggest` templates to use a real local variable (`large`).
// - Implemented `operator>` for `BankAccount` to compare balances.
// - Fixed `ostream` overload to print both name and amount correctly.

#include <iostream>
#include <string>
using namespace std;

template <typename T>
void findBiggest(const T& a, const T& b) {
    T large = (a > b) ? a : b;
    cout << "The larger of " << a << " and " << b << " is " << large << endl;
}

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
    BankAccount a("A", 800), b("B", 120), c("C", 500);

    findBiggest(a, b);
    findBiggest(b, c);
    findBiggest(a, c);
    findBiggest(a, b, c);

    return 0;
}
