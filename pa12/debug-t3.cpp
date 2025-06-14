// DebugT-3.cpp
//Northeastern CS3520-SUUMER-2025
//Tleis.a@northeastern.edu
//Ali Tleis

#include <iostream>
#include <string>
using namespace std;

template <typename T>
class CommaSeparatedList {
private:
    T*   data;
    int  size;

public:
    // Take ownership of an array copy
    CommaSeparatedList(T arr[], int s)
      : size(s), data(new T[s])
    {
        for (int i = 0; i < size; ++i)
            data[i] = arr[i];
    }

    // Clean up allocated array
    ~CommaSeparatedList() {
        delete[] data;
    }

    // Print elements separated by commas
    void printList() const {
        for (int i = 0; i < size; ++i) {
            cout << data[i];
            if (i + 1 < size)
                cout << ", ";
        }
        cout << endl;
    }
};

// Sample types for testing
struct Book {
    string title;
};
ostream& operator<<(ostream& out, const Book& b) {
    out << b.title;
    return out;
}

struct Customer {
    string name;
};
ostream& operator<<(ostream& out, const Customer& c) {
    out << c.name;
    return out;
}

int main() {
    int    someInts[]    = { 1, 2, 3, 4 };
    double someDoubles[] = { 1.5, 2.5, 3.5 };
    Book   someBook[]    = { {"C++ Primer"}, {"Effective C++"} };
    Customer someCustomers[] = { {"Alice"}, {"Bob"}, {"Carol"} };

    int listSize = 0;

    listSize = sizeof(someInts) / sizeof(someInts[0]);
    CommaSeparatedList<int>    intList(someInts, listSize);

    listSize = sizeof(someDoubles) / sizeof(someDoubles[0]);
    CommaSeparatedList<double> dblList(someDoubles, listSize);

    listSize = sizeof(someBook) / sizeof(someBook[0]);
    CommaSeparatedList<Book>   bookList(someBook, listSize);

    listSize = sizeof(someCustomers) / sizeof(someCustomers[0]);
    CommaSeparatedList<Customer> custList(someCustomers, listSize);

    intList.printList();
    dblList.printList();
    bookList.printList();
    custList.printList();

    return 0;
}

/*
Notes on what was fixed:
- Swapped the bogus “CommaSeparatedListSize” and “sizeif” to a real int variable `listSize`.
- Added constructor and destructor to manage the dynamic array safely.
- Implemented `printList()` (it was missing or misnamed) and fixed the typo from `prinList`.
- Provided simple Book/Customer types and overloaded `operator<<` so the template works.
*/

