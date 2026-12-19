#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include "text_util.hpp"

using namespace std;

int countConsonants(const string& word) {
    int count = 0;
    for (char c : word) {
        if (isConsonant(c)) {
            ++count;
        }
    }
    return count;
}

string transformWord(const string& word) {
    string result;
    result.reserve(word.size() * 2);

    for (char c : word) {
        if (isConsonant(c)) {
            result += c;
            result += c;
        }
    }
    return result;
}

int main() {
    string text;
    cout << "Enter text:\n";
    if (!getline(cin, text)) {
        return 0;
    }

    if (text.empty() && cin.peek() == '\n') {
        getline(cin, text);
    }

    vector<string> suitableWords;
    vector<string> transformedWords;

    string word;
    for (size_t i = 0; i <= text.length(); ++i) {
        if (i < text.length() && isLetter(text[i])) {
            word += text[i];
        } else {
            if (!word.empty()) {
                if (countConsonants(word) <= 3) {
                    suitableWords.push_back(toLowerWord(word));
                } else {
                    transformedWords.push_back(toLowerWord(transformWord(word)));
                }
                word.clear();
            }
        }
    }

    sort(suitableWords.begin(), suitableWords.end());

    cout << "\nWords with no more than 3 consonants:\n";
    for (const auto& w : suitableWords) {
        cout << w << '\n';
    }

    cout << "\nTransformed words:\n";
    for (const auto& w : transformedWords) {
        cout << w << '\n';
    }

    return 0;
}