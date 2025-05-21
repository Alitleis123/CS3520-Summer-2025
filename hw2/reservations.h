// File: reservations.h
// Author: Alitleis
// Email: tleis.a@northeastern.edu
// Course: CS3520 Summer 2025
// Assignment: HW2 Part 2b – Header for Airline Reservations System
// Date: May 20, 2025

#ifndef RESERVATIONS_H
#define RESERVATIONS_H

#include <string>
#include <vector>

static const int ROWS = 12;
static const int COLS = 6;   // seats A, B, D, E, F, H

enum UserType { PASSENGER, EMPLOYEE };
enum ClassType { FIRST, BUSINESS, ECONOMY };

struct Seat {
    int row;
    int col;
};

// Initialization / state
void initializeAllSeatsEmpty();
void saveStateToFile();
void loadStateFromFile();

// Authentication / login
bool authenticate(const std::string& username, const std::string& password);
UserType loginPrompt(std::string& currentName);

// Passenger functions
void passengerLoop(const std::string& currentName);
void autoAssign(const std::string& name);
void manualAssign(const std::string& name);
void changeOrCancel(const std::string& name, bool employeeMode = false);
void printBoardingPass(const std::string& name);

// Employee functions
void employeeLoop();
void printManifest();

// Shared utilities
void displayChart();
ClassType promptClass();
int mapLabelToIndex(char label);
ClassType classOfRow(int row);

#endif // RESERVATIONS_H

