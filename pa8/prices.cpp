// Tleis.a@northeastern.edu
//Ali Tleis


#include <iostream>
#include <map>
#include <vector>
#include <iomanip>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    // Nested  item -> store -> price
    map<string, map<string, double>> prices = {
        {"iPhone14", {{"eBay", 999.99}, {"Amazon", 978.99}, {"BestBuy", 1009.99}, {"OfficeMax", 1020.00}, {"Staples", 1015.50}}},
        {"iPad Pro", {{"eBay", 1499.00}, {"Amazon", 1459.98}, {"BestBuy", 1545.99}, {"OfficeMax", 1500.00}, {"Staples", 1490.45}}},
        {"Noise Cancelling Headphones", {{"eBay", 199.99}, {"Amazon", 189.50}, {"BestBuy", 205.30}, {"OfficeMax", 202.00}, {"Staples", 198.75}}},
        {"Back Roller", {{"eBay", 49.99}, {"Amazon", 45.50}, {"BestBuy", 47.00}, {"OfficeMax", 44.75}, {"Staples", 45.10}}},
        {"Bike", {{"eBay", 499.99}, {"Amazon", 478.90}, {"BestBuy", 505.00}, {"OfficeMax", 495.00}, {"Staples", 489.50}}}
    };

    // shows it
    cout << left << setw(30) << "Name";
    for (const auto& store : prices.begin()->second) {
        cout << setw(12) << store.first;
    }
    cout << endl;

    for (const auto& item : prices) {
        cout << left << setw(30) << item.first;
        for (const auto& store : item.second) {
            cout << setw(12) << store.second;
        }
        cout << endl;
    }

    cout << "\nPrices from each store:\n";
    for (const string& store : {"eBay", "Amazon", "BestBuy", "OfficeMax", "Staples"}) {
        cout << "\nStore Name: " << store << endl;
        for (const auto& item : prices) {
            cout << item.first << ", " << item.second.at(store) << endl;
        }
    }

    // avg prices
    cout << "\nAverage Prices (Ascending):\n";
    vector<pair<string, double>> averages;
    for (const auto& item : prices) {
        double sum = 0;
        for (const auto& store_price : item.second) {
            sum += store_price.second;
        }
        double avg = sum / item.second.size();
        averages.emplace_back(item.first, avg);
    }

    sort(averages.begin(), averages.end(), [](const auto& a, const auto& b) {
        return a.second < b.second;
    });

    for (const auto& avg : averages) {
        cout << avg.first << ", Avg: " << avg.second << endl;
    }

    // optimal price per item
    cout << "\nBest Prices Offered By:\n";
    for (const auto& item : prices) {
        auto best = min_element(item.second.begin(), item.second.end(), [](const auto& a, const auto& b) {
            return a.second < b.second;
        });
        cout << item.first << ", Best Price Offered by: " << best->first << endl;
    }

    return 0;
}
