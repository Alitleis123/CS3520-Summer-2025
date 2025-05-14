// compound_interest.cpp
// Q2: Magic of Compound Interest
// Calculates final amount from $11 invested in 1626 to 2024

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

    // Loop from 2.0 to 10.0 in 0.5% increments
    for (double rate = 2.0; rate <= 10.0; rate += 0.5) {
        double amount = principal * pow(1 + (rate / 100.0), years);
        cout << rate << "%\t\t$" << amount << endl;
    }

    // Compare with S&P 500 (10.17%) over 398 years
    double sp500 = principal * pow(1 + 0.1017, years);
    // Compare with NASDAQ (10.4%) over 31 years (1993–2024)
    double nasdaq = principal * pow(1 + 0.104, 31);

    cout << "\nS&P500 (10.17%) over " << years << " years: $" << sp500 << endl;
    cout << "NASDAQ (10.4%) over 31 years: $" << nasdaq << endl;

    cout << "\nMona Lisa was worth $860,000,000 last year.\n";

    return 0;
}
