// File: reservations.cpp
// Author: Alitleis
// Email: tleis.a@northeastern.edu
// Course: CS3520 Summer 2025
// Assignment: HW2 Part 2b – Implementation for Airline Reservations System
// Date: May 20, 2025

#include "reservations.h"
#include <iostream>
#include <fstream>
#include <cstdlib>  // for rand()
#include <ctime>    // for seeding rand()

static bool seats[ROWS][COLS];
static std::string passengerNames[ROWS][COLS];

// ---- Initialization / state ----

void initializeAllSeatsEmpty() {
    for (int r = 0; r < ROWS; ++r)
        for (int c = 0; c < COLS; ++c) {
            seats[r][c] = false;
            passengerNames[r][c].clear();
        }
}

void saveStateToFile() {
    std::ofstream out("reservations.dat");
    for (int r = 0; r < ROWS; ++r)
        for (int c = 0; c < COLS; ++c)
            out << seats[r][c] << ' '
                << passengerNames[r][c] << '\n';
}

void loadStateFromFile() {
    std::ifstream in("reservations.dat");
    if (!in) {
        initializeAllSeatsEmpty();
        return;
    }
    for (int r = 0; r < ROWS; ++r)
        for (int c = 0; c < COLS; ++c) {
            in >> seats[r][c];
            std::getline(in, passengerNames[r][c]);
            if (!passengerNames[r][c].empty() && passengerNames[r][c][0] == ' ')
                passengerNames[r][c].erase(0, 1);
        }
}

// ---- Authentication / login ----

bool authenticate(const std::string& user, const std::string& pass) {
    return user == "admin" && pass == "password";
}

UserType loginPrompt(std::string& currentName) {
    int choice;
    std::cout << "1) Passenger   2) Employee\n> ";
    std::cin >> choice;
    if (choice == 2) {
        std::string u, p;
        std::cout << "Username: ";  std::cin >> u;
        std::cout << "Password: ";  std::cin >> p;
        if (!authenticate(u, p)) {
            std::cout << "Invalid credentials. Try again.\n";
            return loginPrompt(currentName);
        }
        return EMPLOYEE;
    }
    std::cout << "Enter your name: ";
    std::cin >> std::ws;
    std::getline(std::cin, currentName);
    return PASSENGER;
}

// ---- Passenger functions ----

void passengerLoop(const std::string& name) {
    int opt;
    do {
        std::cout << "\n1) Display chart  2) Auto  3) Manual  4) Change/Cancel\n"
                     "5) Boarding Pass  6) Quit\n> ";
        std::cin >> opt;
        switch (opt) {
            case 1: displayChart(); break;
            case 2: autoAssign(name); break;
            case 3: manualAssign(name); break;
            case 4: changeOrCancel(name, false); break;
            case 5: printBoardingPass(name); break;
            case 6: saveStateToFile(); break;
            default: std::cout << "Invalid option\n";
        }
    } while (opt != 6);
}

void autoAssign(const std::string& name) {
    ClassType cls = promptClass();
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Define row bounds for each class
    int rowStart = 0, rowEnd = ROWS - 1;
    switch (cls) {
        case FIRST:    rowStart = 0; rowEnd = 0; break;         // Row 1
        case BUSINESS: rowStart = 1; rowEnd = 3; break;         // Rows 2–4
        case ECONOMY:  rowStart = 4; rowEnd = ROWS - 1; break;  // Rows 5–12
    }

    Seat s;
    bool assigned = false;
    int attempts = 0;
    const int maxAttempts = 500;

    while (!assigned && attempts++ < maxAttempts) {
        s.row = rowStart + (std::rand() % (rowEnd - rowStart + 1));
        s.col = std::rand() % COLS;

        if (!seats[s.row][s.col]) {
            seats[s.row][s.col] = true;
            passengerNames[s.row][s.col] = name;
            assigned = true;

            std::cout << "Assigned seat at row " << (s.row + 1)
                      << ", column " << char('A' + s.col) << "\n";
            saveStateToFile();
        }
    }

    if (!assigned) {
        std::cout << "No seats available in this class. Next flight leaves in 3 hours.\n";
    }
}

void manualAssign(const std::string& name) {
    displayChart();
    char lbl;
    int r;
    std::cout << "Enter seat (e.g. B4): ";
    std::cin >> lbl >> r;
    int c = mapLabelToIndex(lbl);
    if (c < 0 || r < 1 || r > ROWS) {
        std::cout << "Invalid seat.\n";
        return;
    }
    if (!seats[r - 1][c]) {
        seats[r - 1][c] = true;
        passengerNames[r - 1][c] = name;
        std::cout << "Seat confirmed.\n";
        saveStateToFile();
    } else {
        std::cout << "Already taken.\n";
    }
}

void changeOrCancel(const std::string& name, bool empMode) {
    std::string target = name;
    if (empMode) {
        std::cout << "Enter passenger name: ";
        std::cin.ignore();
        std::getline(std::cin, target);
    }
    char lbl;
    int r;
    std::cout << "Seat to change/cancel: ";
    std::cin >> lbl >> r;
    int c = mapLabelToIndex(lbl);
    if (c < 0 || r < 1 || r > ROWS) {
        std::cout << "Invalid seat.\n";
        return;
    }
    if (passengerNames[r - 1][c] == target) {
        std::cout << "C to cancel, U to reassign: ";
        char act;
        std::cin >> act;
        if (act == 'C') {
            seats[r - 1][c] = false;
            passengerNames[r - 1][c].clear();
            std::cout << "Canceled.\n";
        } else {
            autoAssign(target);
        }
        saveStateToFile();
    } else {
        std::cout << "Name/seat mismatch.\n";
    }
}

void printBoardingPass(const std::string& name) {
    bool found = false;
    for (int r = 0; r < ROWS; ++r)
        for (int c = 0; c < COLS; ++c)
            if (passengerNames[r][c] == name) {
                ClassType cls = classOfRow(r);
                std::cout << name << ", Seat: " << char('A' + c)
                          << r + 1 << ", Class: " << cls << "\n";
                found = true;
            }
    if (!found)
        std::cout << "No boarding pass found.\n";
}

// ---- Employee functions ----

void employeeLoop() {
    int opt;
    do {
        std::cout << "\n1) Chart  2) Manifest  3) Load  4) Save  5) Change/Cancel  6) Quit\n> ";
        std::cin >> opt;
        switch (opt) {
            case 1: displayChart(); break;
            case 2: printManifest(); break;
            case 3: loadStateFromFile(); break;
            case 4: saveStateToFile(); break;
            case 5: changeOrCancel("", true); break;
            case 6: saveStateToFile(); break;
            default: std::cout << "Invalid option\n";
        }
    } while (opt != 6);
}

void printManifest() {
    for (int r = 0; r < ROWS; ++r)
        for (int c = 0; c < COLS; ++c)
            if (seats[r][c])
                std::cout << passengerNames[r][c]
                          << " at " << char('A' + c) << r + 1 << "\n";
}

// ---- Shared utilities ----

void displayChart() {
    for (int r = 0; r < ROWS; ++r) {
        for (int c = 0; c < COLS; ++c)
            std::cout << (seats[r][c] ? "[ X ]" : "[   ]");
        std::cout << "\n";
    }
}

ClassType promptClass() {
    char ch;
    std::cout << "F=First, B=Business, else Economy: ";
    std::cin >> ch;
    if (ch == 'F') return FIRST;
    if (ch == 'B') return BUSINESS;
    return ECONOMY;
}

int mapLabelToIndex(char label) {
    switch (label) {
        case 'A': return 0;
        case 'B': return 1;
        case 'D': return 2;
        case 'E': return 3;
        case 'F': return 4;
        case 'H': return 5;
        default:  return -1;
    }
}

ClassType classOfRow(int row) {
    if (row < 1)       return FIRST;
    else if (row < 4)  return BUSINESS;
    else               return ECONOMY;
}
