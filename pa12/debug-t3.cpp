// debug-t3.cpp
// Northeastern CS3520-SUUMER-2025
// Tleis.a@northeastern.edu
// Ali Tleis
// Fixes:
// - Reordered member initialization to match declaration order (size then data).
// - Allocated and copied input array; added matching `delete[]` in destructor.
// - Renamed and implemented `printList()` (was missing or misnamed).
// - Provided `operator<<` for Book and Customer for template printing.

#include <iostream>
#include <string>
using namespace std;

template <typename T>
class CommaSeparatedList {
private:
    int  size;
    T*   data;
public:
    CommaSeparatedList(T arr[], int s)
      : size(s), data(new T[s])
    {
        for (int i = 0; i < size; ++i)
            data[i] = arr[i];
    }
    ~CommaSeparatedList() {
        delete[] data;
    }
    void printList() const {
        for (int i = 0; i < size; ++i) {
            cout << data[i];
            if (i + 1 < size) cout << ", ";
        }
        cout << endl;
    }
};

struct Book     { string title; };
struct Customer { string name; };

ostream& operator<<(ostream& out, const Book& b) {
    return out << b.title;
}
ostream& operator<<(ostream& out, const Customer& c) {
    return out << c.name;
}

int main() {
    int     ints[]       = {1,2,3,4};
    double  dbls[]       = {1.5,2.5,3.5};
    Book    books[]      = {{"C++ Primer"},{"Effective C++"}};
    Customer customers[] = {{"Alice"},{"Bob"},{"Carol"}};

    CommaSeparatedList<int>       il(ints,    4);
    CommaSeparatedList<double>    dl(dbls,    3);
    CommaSeparatedList<Book>      bl(books,   2);
    CommaSeparatedList<Customer>  cl(customers, 3);

    il.printList();
    dl.printList();
    bl.printList();
    cl.printList();
    return 0;
}
