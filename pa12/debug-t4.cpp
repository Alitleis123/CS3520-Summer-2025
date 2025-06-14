// debug-t4.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Declared and defined all Calculator<T> members out-of-class.
// - Added `template<>` prefix and exact matching signatures for string specialization.
// - Removed unsupported ops from string version (subtract, multiply, divide).
// - Ensured `isgreater` spelling matches between declaration and definition.

#include <iostream>
#include <string>
using namespace std;

template <class T>
class Calculator {
private:
    T num1, num2;
public:
    Calculator(T n1, T n2);
    T add();
    T subtract();
    T multiply();
    T divide();
    bool isgreater();
};

template <class T>
Calculator<T>::Calculator(T n1, T n2)
  : num1(n1), num2(n2) {}

template <class T>
T Calculator<T>::add()       { return num1 + num2; }
template <class T>
T Calculator<T>::subtract()  { return num1 - num2; }
template <class T>
T Calculator<T>::multiply()  { return num1 * num2; }
template <class T>
T Calculator<T>::divide()    { return num1 / num2; }
template <class T>
bool Calculator<T>::isgreater() { return num1 > num2; }

// --- string specialization ---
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
string Calculator<string>::add()       { return num1 + num2; }
template <>
bool   Calculator<string>::isgreater() { return num1 > num2; }

int main() {
    Calculator<int>    c1(10, 4);
    cout << c1.add()      << endl;
    cout << c1.subtract() << endl;
    cout << c1.multiply() << endl;
    cout << c1.divide()   << endl;
    cout << boolalpha << c1.isgreater() << endl;

    Calculator<double> c2(10.234, 4.235);
    cout << c2.add()      << endl;
    cout << c2.subtract() << endl;
    cout << c2.multiply() << endl;
    cout << c2.divide()   << endl;
    cout << boolalpha << c2.isgreater() << endl;

    Calculator<string> c3("Hello", "World");
    cout << c3.add()      << endl;
    cout << boolalpha << c3.isgreater() << endl;

    return 0;
}
