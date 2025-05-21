// File: main.cpp
// Author: Alitleis
// Email: tleis.a@northeastern.edu
// Course: CS3520 Summer 2025
// Assignment: HW2 Part 2b – Main for Airline Reservations System
// Date: May 20, 2025

#include "reservations.h"
#include <iostream>

int main() {
    loadStateFromFile();
    std::string currentName;
    while (true) {
        UserType user = loginPrompt(currentName);
        if (user == PASSENGER)
            passengerLoop(currentName);
        else
            employeeLoop();
    }
    return 0;
}

