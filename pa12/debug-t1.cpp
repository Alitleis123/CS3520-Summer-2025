// DebugT-1.cpp
//Northeastern CS3520-SUUMER-2025
//Tleis.a@northeastern.edu
//Ali Tleis

#include <iostream>
#include <string>
using namespace std;

// Function template to add any two values of the same type.
// Bug fixed: template parameter was missing; now uses 'typename T'.
template <typename T>
T add(const T& x, const T& y) {
    return x + y;
}

class Person {
    friend ostream& operator<<(ostream&, const Person&);

private:
    string lastName;
    string firstName;
    int age;

public:
    void setValues(const string& last, const string& first, int a);
    Person operator+(const Person& other) const;
};

// Bug fixed: operator<< must return ostream&.
ostream& operator<<(ostream& out, const Person& p) {
    out << p.firstName << " " << p.lastName << " " << p.age << " years old";
    return out;
}

void Person::setValues(const string& last, const string& first, int a) {
    lastName = last;
    firstName = first;
    age       = a;
}

// Bug fixed: operator+ logic—must return new Person whose age is sum of ages.
Person Person::operator+(const Person& other) const {
    Person result;
    result.firstName = "Sum";
    result.lastName  = "Age";
    result.age       = age + other.age;
    return result;
}

int main() {
    int a = 7, b = 26;
    double d = 39.25, e = 2.01;
    Person g, h, i;

    g.setValues("Mitchell", "Donald", 40);
    h.setValues("Clayton", "Rita", 35);

    cout << add(a, b) << endl;       // prints 33
    cout << add(d, e) << endl;       // prints 41.26

    i = add(g, h);                   // uses Person.operator+
    cout << i << endl;               // prints "Sum Age 75 years old"

    return 0;
}

