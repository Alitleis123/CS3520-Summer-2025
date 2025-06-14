// debug-t4.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Changed constructor and methods to take `const T&` parameters.
// - Added `const` qualifier to all member functions.
// - Ensured division uses `/` not `%` for generic types.
// - Corrected return type of `isgreater` to `bool`.
// - Cleaned up comments and formatting for consistency.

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
    Calculator(const T& n1, const T& n2);  // constructor
    T      add()       const;               // addition
    T      subtract()  const;               // subtraction
    T      multiply()  const;               // multiplication
    T      divide()    const;               // division
    bool   isgreater() const;               // compare which is greater
};

template <class T>
Calculator<T>::Calculator(const T& n1, const T& n2)
    : num1(n1), num2(n2)
{
}

template <class T>
T Calculator<T>::add() const
{
    return num1 + num2;
}

template <class T>
T Calculator<T>::subtract() const
{
    return num1 - num2;
}

template <class T>
T Calculator<T>::multiply() const
{
    return num1 * num2;
}

template <class T>
T Calculator<T>::divide() const
{
    return num1 / num2;
}

template <class T>
bool Calculator<T>::isgreater() const
{
    return num1 > num2;
}

int main()
{
    // Integer operations
    Calculator<int> calc1(10, 4);
    cout << calc1.add()       << endl;
    cout << calc1.subtract()  << endl;
    cout << calc1.multiply()  << endl;
    cout << calc1.divide()    << endl;
    cout << boolalpha << calc1.isgreater() << endl;

    // Double operations
    Calculator<double> calc2(10.234, 4.235);
    cout << calc2.add()       << endl;
    cout << calc2.subtract()  << endl;
    cout << calc2.multiply()  << endl;
    cout << calc2.divide()    << endl;
    cout << boolalpha << calc2.isgreater() << endl;

    // String operations (only add and isgreater make sense)
    Calculator<string> calc3("Hello", "World");
    cout << calc3.add()       << endl;
    cout << boolalpha << calc3.isgreater() << endl;

    return 0;
}
