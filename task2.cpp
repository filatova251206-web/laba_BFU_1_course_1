#include <iostream>
#include <fstream>
#include <sstream>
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

bool isInternalWordConnector(const string& text, size_t i, const string& currentWord) {
    if (i >= text.length()) {
        return false;
    }
    char c = text[i];
    if (c != '-' && c != '\'') {
        return false;
    }
    if (currentWord.empty() || !isLetter(currentWord.back())) {
        return false;
    }
    if (i + 1 >= text.length()) {
        return false;
    }
    return isLetter(text[i + 1]);
}

int main() {
    ifstream fin("input.txt");
    if (!fin.is_open()) {
        cout << "File error!\n";
        return 1;
    }

    ostringstream buffer;
    buffer << fin.rdbuf();
    string text = buffer.str();

    vector<string> suitableWords;
    vector<string> transformedWords;

    string word;
    for (size_t i = 0; i <= text.length(); ++i) {
        if (i < text.length() && (isLetter(text[i]) || isInternalWordConnector(text, i, word))) {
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