// debug-t4.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Made constructor and methods `const`-correct and parameter types match.
// - Added `template<>` before each specialization definition.
// - Ensured string specialization uses `const string&` in both declaration and definition.

#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(const T& n1, const T& n2);
    T      add()       const;
    T      subtract()  const;
    T      multiply()  const;
    T      divide()    const;
    bool   isgreater() const;
};

template <typename T>
Calculator<T>::Calculator(const T& n1, const T& n2)
  : num1(n1), num2(n2)
{}

template <typename T>
T Calculator<T>::add() const        { return num1 + num2; }
template <typename T>
T Calculator<T>::subtract() const   { return num1 - num2; }
template <typename T>
T Calculator<T>::multiply() const   { return num1 * num2; }
template <typename T>
T Calculator<T>::divide() const     { return num1 / num2; }
template <typename T>
bool Calculator<T>::isgreater() const { return num1 > num2; }

// --- specialization for std::string ---
template <>
class Calculator<string> {
private:
    string num1, num2;

public:
    Calculator(const string& n1, const string& n2);
    string add()       const;
    bool   isgreater() const;
};

template <>
Calculator<string>::Calculator(const string& n1, const string& n2)
  : num1(n1), num2(n2)
{}

template <>
string Calculator<string>::add() const        { return num1 + num2; }
template <>
bool   Calculator<string>::isgreater() const  { return num1 > num2; }

int main() {
    Calculator<int>    ci(10, 4);
    cout << ci.add()        << endl;
    cout << ci.subtract()   << endl;
    cout << ci.multiply()   << endl;
    cout << ci.divide()     << endl;
    cout << boolalpha << ci.isgreater() << endl;

    Calculator<double> cd(10.234, 4.235);
    cout << cd.add()        << endl;
    cout << cd.subtract()   << endl;
    cout << cd.multiply()   << endl;
    cout << cd.divide()     << endl;
    cout << boolalpha << cd.isgreater() << endl;

    Calculator<string> cs("Hello", "World");
    cout << cs.add()        << endl;
    cout << boolalpha << cs.isgreater() << endl;

    return 0;
}
