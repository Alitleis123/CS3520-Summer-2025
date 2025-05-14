// find_replace.cpp
// Q4: Find a word/sentence in a paragraph, report stats, and replace it with reversed version

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// Reverse a string
string reverseString(const string& s) {
    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    return reversed;
}

int main() {
    string paragraph, target, replacement;

    cout << "Enter a paragraph:\n";
    getline(cin, paragraph);

    cout << "Enter the word or sentence to search for:\n";
    getline(cin, target);

    // Track original paragraph
    string original = paragraph;

    // Find all occurrences of `target`
    vector<size_t> indices;
    size_t pos = paragraph.find(target);
    while (pos != string::npos) {
        indices.push_back(pos);
        pos = paragraph.find(target, pos + target.length());
    }

    cout << "\nTotal occurrences found: " << indices.size() << endl;
    if (!indices.empty()) {
        cout << "Locations (starting indices): ";
        for (size_t i : indices) {
            cout << i << " ";
        }
        cout << endl;
    }

    cout << "\nEnter a new word or sentence to replace with (it will be reversed):\n";
    getline(cin, replacement);
    string reversed_replacement = reverseString(replacement);

    // Replace all occurrences
    size_t replace_pos = 0;
    while ((replace_pos = paragraph.find(target, replace_pos)) != string::npos) {
        paragraph.replace(replace_pos, target.length(), reversed_replacement);
        replace_pos += reversed_replacement.length();
    }

    // Final output
    cout << "\nOriginal Paragraph:\n" << original << endl;
    cout << "\nModified Paragraph:\n" << paragraph << endl;

    return 0;
}
