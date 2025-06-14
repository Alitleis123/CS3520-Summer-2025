// debug-T-4.cpp
// Northeastern University — CS3520 Summer 2025
// Ali Tleis (tleis.a@northeastern.edu)
//
// Fixed for PA12:
//  - Constructor and methods made const-correct.
//  - Parameter types in declarations and definitions now match.
//  - Added missing `template<>` on each std::string specialization.
//  - Renamed isgreater() to isGreater() for consistency.

#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Calculator {
private:
    T num1;
    T num2;

public:
    // BUG FIX: use const T& to match definition and avoid unnecessary copies
    Calculator(const T& n1, const T& n2);

    // BUG FIX: methods should be const-qualified
    T      add()       const;
    T      subtract()  const;
    T      multiply()  const;
    T      divide()    const;
    bool   isGreater() const;  // renamed from isgreater()
};

template <typename T>
Calculator<T>::Calculator(const T& n1, const T& n2)
    : num1(n1), num2(n2)
{}

template <typename T>
T Calculator<T>::add() const {
    return num1 + num2;
}

template <typename T>
T Calculator<T>::subtract() const {
    return num1 - num2;
}

template <typename T>
T Calculator<T>::multiply() const {
    return num1 * num2;
}

template <typename T>
T Calculator<T>::divide() const {
    return num1 / num2;
}

template <typename T>
bool Calculator<T>::isGreater() const {
    return num1 > num2;
}

// Full specialization for std::string
template <>
class Calculator<string> {
private:
    string num1;
    string num2;

public:
    // BUG FIX: use const string& parameters to match declaration
    Calculator(const string& n1, const string& n2);

    string add()       const;  // string concatenation
    bool   isGreater() const;  // lexicographical compare
};

template <>
Calculator<string>::Calculator(const string& n1, const string& n2)
    : num1(n1), num2(n2)
{}

template <>
string Calculator<string>::add() const {
    return num1 + num2;
}

template <>
bool Calculator<string>::isGreater() const {
    return num1 > num2;
}

int main() {
    Calculator<int> ci(10, 4);
    cout << ci.add()        << '\n';
    cout << ci.subtract()   << '\n';
    cout << ci.multiply()   << '\n';
    cout << ci.divide()     << '\n';
    cout << boolalpha << ci.isGreater() << "\n\n";

    Calculator<double> cd(10.234, 4.235);
    cout << cd.add()        << '\n';
    cout << cd.subtract()   << '\n';
    cout << cd.multiply()   << '\n';
    cout << cd.divide()     << '\n';
    cout << boolalpha << cd.isGreater() << "\n\n";

    Calculator<string> cs("Hello, ", "World!");
    cout << cs.add()        << '\n';
    cout << boolalpha << cs.isGreater() << '\n';

    return 0;
}
