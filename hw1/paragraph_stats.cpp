// paragraph_stats.cpp
// Q3: Analyze paragraph input for word stats, vowels, punctuation, etc.

#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
#include <ctime>
#include <cstdlib>
#include <cstring>
using namespace std;

// Helper function to count vowels in a word
int countVowels(const string& word) {
    int count = 0;
    for (char c : word) {
        char lower = tolower(c);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            count++;
        }
    }
    return count;
}

// Helper function to check punctuation
bool hasPunctuation(const string& word) {
    string punct = "!.,;“‘?$";
    for (char c : word) {
        if (punct.find(c) != string::npos) return true;
    }
    return false;
}

int main() {
    srand(time(0));  // for randomness

    string input;
    cout << "Enter a paragraph:\n";
    getline(cin, input);

    stringstream ss(input);
    string word;
    vector<string> words;
    int vowels = 0, consonants = 0;
    int two_vowel_words = 0, punctuated_words = 0;

    while (ss >> word) {
        words.push_back(word);

        int word_vowels = countVowels(word);
        vowels += word_vowels;

        for (char c : word) {
            if (isalpha(c) && !strchr("aeiouAEIOU", c)) {
                consonants++;
            }
        }

        if (word_vowels == 2) two_vowel_words++;
        if (hasPunctuation(word)) punctuated_words++;
    }

    // Total word count
    cout << "Total words: " << words.size() << endl;
    cout << "Total vowels: " << vowels << endl;
    cout << "Total consonants: " << consonants << endl;
    cout << "Words with exactly 2 vowels: " << two_vowel_words << endl;
    cout << "Words with punctuation (!.,;“‘?$): " << punctuated_words << endl;

    // User prompt
    int user_limit;
    cout << "Enter a number for word length comparison: ";
    cin >> user_limit;

    int shorter_or_equal = 0;
    for (string w : words) {
        if (w.length() <= user_limit) shorter_or_equal++;
    }
    cout << "Words with length <= " << user_limit << ": " << shorter_or_equal << endl;

    // Random number from 3–9
    int random_limit = rand() % 7 + 3;
    int shorter_than_random = 0;
    for (string w : words) {
        if (w.length() < random_limit) shorter_than_random++;
    }
    cout << "Random length = " << random_limit << ", words with length < " << random_limit << ": " << shorter_than_random << endl;

    return 0;
}
