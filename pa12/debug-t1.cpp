// debug-t1.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Added missing template parameter (`typename T`) for `add`.
// - Changed ostream operator to return `ostream&`.
// - Ensured `Person::operator+` correctly sums ages and sets meaningful names.
// - Marked methods `const` where appropriate.

#include <iostream>
#include <string>
using namespace std;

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

ostream& operator<<(ostream& out, const Person& p) {
    out << p.firstName << " " << p.lastName << " " << p.age << " years old";
    return out;
}

void Person::setValues(const string& last, const string& first, int a) {
    lastName  = last;
    firstName = first;
    age       = a;
}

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
    Person p1, p2, p3;

    p1.setValues("Mitchell", "Donald", 40);
    p2.setValues("Clayton",  "Rita",   35);

    cout << add(a, b) << endl;   // 33
    cout << add(d, e) << endl;   // 41.26

    p3 = add(p1, p2);
    cout << p3 << endl;          // Sum Age 75 years old

    return 0;
}
