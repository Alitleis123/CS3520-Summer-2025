// debug-t4.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Added `template<>` before each string specialization definition.
// - Matched signatures exactly to the class template declarations.
// - Removed unsupported operations (subtract, multiply, divide) from string version.

#include <iostream>
#include <string>
using namespace std;

template <class T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(T n1, T n2);   // constructor
    T add();                   // addition
    T subtract();              // subtraction
    T multiply();              // multiplication
    T divide();                // division
    bool isgreater();          // comparison
};

template <class T>
Calculator<T>::Calculator(T n1, T n2)
  : num1(n1), num2(n2) {}

template <class T>
T Calculator<T>::add()        { return num1 + num2; }
template <class T>
T Calculator<T>::subtract()   { return num1 - num2; }
template <class T>
T Calculator<T>::multiply()   { return num1 * num2; }
template <class T>
T Calculator<T>::divide()     { return num1 / num2; }
template <class T>
bool Calculator<T>::isgreater(){ return num1 > num2; }

// --- specialization for std::string ---
template <>
class Calculator<string> {
private:
    string num1, num2;

public:
    Calculator(string n1, string n2); 
    string add();                   
    bool isgreater();               
};

template <>
Calculator<string>::Calculator(string n1, string n2)
  : num1(n1), num2(n2) {}

template <>
string Calculator<string>::add()        { return num1 + num2; }
template <>
bool   Calculator<string>::isgreater()  { return num1 > num2; }

int main() {
    // int tests
    Calculator<int>    ci(10, 4);
    cout << ci.add()        << endl;
    cout << ci.subtract()   << endl;
    cout << ci.multiply()   << endl;
    cout << ci.divide()     << endl;
    cout << boolalpha << ci.isgreater() << endl;

    // double tests
    Calculator<double> cd(10.234, 4.235);
    cout << cd.add()        << endl;
    cout << cd.subtract()   << endl;
    cout << cd.multiply()   << endl;
    cout << cd.divide()     << endl;
    cout << boolalpha << cd.isgreater() << endl;

    // string tests
    Calculator<string> cs("Hello", "World");
    cout << cs.add()        << endl;
    cout << boolalpha << cs.isgreater() << endl;

    return 0;
}
