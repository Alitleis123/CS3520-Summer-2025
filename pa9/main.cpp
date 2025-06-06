// Tleis.A@northeastern.edu
// Ali Tleis 06/06/2025 
//CS3520 course

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Employee {
private:
    string name;
    int id;
    string email;
    string role;

public:
    Employee() {}

    Employee(string n, int i, string e, string r) {
        name = n;
        id = i;
        email = e;
        role = r;
    }

    // getters
    string getName() const { return name; }
    int getId() const { return id; }
    string getEmail() const { return email; }
    string getRole() const { return role; }

    // setters
    void setName(string n) { name = n; }
    void setId(int i) { id = i; }
    void setEmail(string e) { email = e; }
    void setRole(string r) { role = r; }

    // print employee info
    friend ostream& operator<<(ostream& out, const Employee& emp);
    // input employee info
    friend istream& operator>>(istream& in, Employee& emp);
};

ostream& operator<<(ostream& out, const Employee& emp) {
    out << "Name: " << emp.name << ", ID: " << emp.id
        << ", Email: " << emp.email << ", Role: " << emp.role;
    return out;
}

istream& operator>>(istream& in, Employee& emp) {
    cout << "Enter name: ";
    in >> emp.name;
    cout << "Enter ID: ";
    in >> emp.id;
    cout << "Enter email: ";
    in >> emp.email;
    cout << "Enter role: ";
    in >> emp.role;
    return in;
}

class Group {
private:
    string groupName;
    int groupId;
    string responsibility;
    vector<Employee> employees;

public:
    Group() {}

    Group(string n, int id, string r) {
        groupName = n;
        groupId = id;
        responsibility = r;
    }

    void addEmployee(const Employee& emp) {
        employees.push_back(emp);
    }

    // print group info
    friend ostream& operator<<(ostream& out, const Group& g);
    // input group info
    friend istream& operator>>(istream& in, Group& g);

    // combine two groups
    Group operator+(const Group& other) {
        Group combined = *this;
        for (const auto& emp : other.employees)
            combined.employees.push_back(emp);
        return combined;
    }

    // remove x employees from the front
    Group operator-(int x) {
        Group updated = *this;
        if (x <= updated.employees.size()) {
            updated.employees.erase(updated.employees.begin(), updated.employees.begin() + x);
        }
        return updated;
    }
};

ostream& operator<<(ostream& out, const Group& g) {
    out << "Group: " << g.groupName << " (ID: " << g.groupId << ")" << endl;
    out << "Responsibility: " << g.responsibility << endl;
    out << "Employees:" << endl;
    for (const auto& emp : g.employees)
        out << "  - " << emp << endl;
    return out;
}

istream& operator>>(istream& in, Group& g) {
    cout << "Enter group name: ";
    in >> g.groupName;
    cout << "Enter group ID: ";
    in >> g.groupId;
    cout << "Enter responsibility: ";
    in >> g.responsibility;

    int count;
    cout << "How many employees to add? ";
    in >> count;
    for (int i = 0; i < count; ++i) {
        Employee e;
        cout << "Employee #" << i + 1 << ":" << endl;
        in >> e;
        g.addEmployee(e);
    }
    return in;
}

int main() {
    // setting up two example groups
    Group g1("BackendTeam", 10, "API Development");
    g1.addEmployee(Employee("Ali", 101, "ali@northeastern.edu", "Engineer"));
    g1.addEmployee(Employee("Sara", 102, "sara@dev.com", "Lead"));

    Group g2("FrontendTeam", 20, "UI Design");
    g2.addEmployee(Employee("Tom", 201, "tom@design.com", "Designer"));
    g2.addEmployee(Employee("Lena", 202, "lena@ux.com", "UX Engineer"));

    cout << "Group 1:" << endl << g1 << endl;
    cout << "Group 2:" << endl << g2 << endl;

    // merging groups using +
    Group combined = g1 + g2;
    cout << "Combined Group:" << endl << combined << endl;

    // removing 2 employees using -
    Group trimmed = combined - 2;
    cout << "After Removing 2 Employees:" << endl << trimmed << endl;

    // testing >> operator
    Group inputGroup;
    cin >> inputGroup;
    cout << "Input Group:" << endl << inputGroup << endl;

    return 0;
}

