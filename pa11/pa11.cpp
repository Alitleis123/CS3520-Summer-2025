//Northeastern CS3520-SUUMER-2025
//Tleis.a@northeastern.edu
//Ali Tleis

#include <iostream>
#include <cstring>
#include <memory>

using namespace std;

class MyString {
    unique_ptr<char[]> str;

public:
    MyString() : str(make_unique<char[]>(1)) {
        str[0] = '\0';
    }

    MyString(const char* val) {
        if (val == nullptr) {
            str = make_unique<char[]>(1);
            str[0] = '\0';
        } else {
            size_t len = strlen(val);
            str = make_unique<char[]>(len + 1);
            strcpy(str.get(), val);
            str[len] = '\0';
            cout << "The given string is: " << str.get() << endl;
        }
    }

    MyString(const MyString& source) {
        size_t len = strlen(source.str.get());
        str = make_unique<char[]>(len + 1);
        strcpy(str.get(), source.str.get());
        str[len] = '\0';
    }

    MyString(MyString&& source) noexcept : str(move(source.str)) {}

    ~MyString() = default; // smart pointer automatically manages resource
};

int main(void) {
    cout << "Start!" << endl;
    MyString a;
    MyString b{"Hello"};
    MyString c{a};
    MyString d{MyString{"World"}};
    cout << "Bye" << endl;
}

