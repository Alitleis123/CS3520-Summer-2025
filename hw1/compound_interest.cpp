// compound_interest.cpp
// Q2: Magic of Compound Interest
// Calculates how much $11 grows from 1626 to 2024 at various interest rates

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal = 11.0;
    int start_year = 1626;
    int end_year = 2024;
    int years = end_year - start_year;

    cout << fixed << setprecision(2);
    cout << "The value of principal is $" << principal << endl;
    cout << "Years of investment: " << years << endl;

    cout << "\nInterest Rate\tFinal Amount\n";

    // Loop over rates: 2.0%, 2.5%, ..., 10.0%
    for (double rate = 2.0; rate <= 10.0; rate += 0.5) {
        double amount = principal * pow(1 + (rate / 100.0), years);
        cout << rate << "%\t\t$" << amount << endl;
    }

    // S&P 500 comparison (10.17% for 398 years)
    double sp500 = principal * pow(1 + 0.1017, years);
    cout << "\nS&P500 (10.17%) over " << years << " years: $" << sp500 << endl;

    // NASDAQ comparison (10.4% since 1993 → 31 years)
    double nasdaq = principal * pow(1 + 0.104, 2024 - 1993);
    cout << "NASDAQ (10.4%) over 31 years: $" << nasdaq << endl;

    // Mona Lisa actual valuation
    cout << "\nMona Lisa was worth $860,000,000 last year.\n";

    return 0;
}
