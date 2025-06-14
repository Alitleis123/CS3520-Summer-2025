//Northeastern CS3520-SUUMER-2025
//Tleis.a@northeastern.edu
//Ali Tleis
// Fixes:
// - Defined full Calculator template with proper constructor and member functions.
// - Ensured add, subtract, multiply, divide return correct types using class members.
// - Renamed isGreater to isgreater for consistent naming.
// - Specialized for string: only concatenation and lexicographical comparison.
// - Removed unsupported operations for string (subtract, multiply, divide).
// - Added necessary <string> include and cleaned up formatting.

#include <iostream>
#include <string>
using namespace std;

// Template Calculator class to perform arithmetic operations on two values of type T
template <class T>
class Calculator
{
private:
    T num1;
    T num2;

public:
    Calculator(T n1, T n2);   // constructor
    T add();                   // addition
    T subtract();              // subtraction
    T multiply();              // multiplication
    T divide();                // division
    bool isgreater();          // compare which is greater
};

// constructor now takes two values of type T
template <class T>
Calculator<T>::Calculator(T n1, T n2)
    : num1(n1), num2(n2)
{
}

// addition
template <class T>
T Calculator<T>::add()
{
    return num1 + num2;
}

// subtraction
template <class T>
T Calculator<T>::subtract()
{
    return num1 - num2;
}

// multiplication
template <class T>
T Calculator<T>::multiply()
{
    return num1 * num2;
}

// division
template <class T>
T Calculator<T>::divide()
{
    return num1 / num2;
}

// compare which is greater
template <class T>
bool Calculator<T>::isgreater()
{
    return num1 > num2;
}

// Specialization for string: only concatenation and comparison
template <>
class Calculator<string>
{
private:
    string num1;
    string num2;

public:
    Calculator(string n1, string n2);  // constructor
    string add();                       // concatenation
    bool isgreater();                   // lex compare
};

template <>
Calculator<string>::Calculator(string n1, string n2)
    : num1(n1), num2(n2)
{
}

template <>
string Calculator<string>::add()
{
    return num1 + num2;
}

template <>
bool Calculator<string>::isgreater()
{
    return num1 > num2;
}

int main()
{
    // Integer operations
    Calculator<int> calc1(10, 4);
    cout << calc1.add()      << endl;
    cout << calc1.subtract() << endl;
    cout << calc1.multiply() << endl;
    cout << calc1.divide()   << endl;
    cout << boolalpha << calc1.isgreater() << endl;

    // Double operations
    Calculator<double> calc2(10.234, 4.235);
    cout << calc2.add()      << endl;
    cout << calc2.subtract() << endl;
    cout << calc2.multiply() << endl;
    cout << calc2.divide()   << endl;
    cout << boolalpha << calc2.isgreater() << endl;

    // String operations (only add and isgreater make sense)
    Calculator<string> calc3("Hello", "World");
    cout << calc3.add()      << endl;
    cout << boolalpha << calc3.isgreater() << endl;

    return 0;
}

