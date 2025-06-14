// debug-t5.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Made base class methods `virtual` (print, operator=) and added virtual destructor.
// - Added protected `assign()` helper to share logic.
// - Overrode `operator=` in `suv` with `dynamic_cast` to prevent slicing.
// - `printCarInfo` now takes `const car&` to preserve polymorphism.

#include <iostream>
#include <string>
using namespace std;

class car {
protected:
    string name;
    int    modelYear;
    void assign(const car& c) {
        name      = c.name;
        modelYear = c.modelYear;
    }
public:
    car(const string& n, int y) : name(n), modelYear(y) {}
    virtual void print() const {
        cout << "Name: " << name << " model Year: " << modelYear << endl;
    }
    virtual const car& operator=(const car& c) {
        if (this != &c) assign(c);
        return *this;
    }
    virtual ~car() {}
};

class sedan : public car {
    int mileage;
public:
    sedan(const string& n, int y, int m)
      : car(n,y), mileage(m) {}
    void print() const override {
        cout << "Name: " << name
             << " model Year: " << modelYear
             << " Mileage: " << mileage << endl;
    }
};

class suv : public car {
    int miles;
protected:
    void assign(const suv& s) {
        car::assign(s);
        miles = s.miles;
    }
public:
    suv(const string& n, int y, int m)
      : car(n,y), miles(m) {}
    void print() const override {
        cout << "Name: " << name
             << " model Year: " << modelYear
             << " Miles driven: " << miles << endl;
    }
    const suv& operator=(const car& c) override {
        if (this != &c)
            if (auto p = dynamic_cast<const suv*>(&c))
                assign(*p);
        return *this;
    }
};

void printCarInfo(const car& c) {
    c.print();
}

int main() {
    car    tesla("tesla",2019);
    sedan  hyundai("Hyundai",2020,23);
    suv    ford("Ford",2012,20000);

    printCarInfo(tesla);
    printCarInfo(hyundai);
    printCarInfo(ford);

    car& ref = ford;
    suv  ford2("Ford",2017,10000);
    ref = ford2;
    printCarInfo(ref);

    return 0;
}
