#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') ||
           (c >= 'a' && c <= 'z');
}

char toLowerSafe(char c) {
    unsigned char uc = static_cast<unsigned char>(c);
    return static_cast<char>(tolower(uc));
}

char toUpperSafe(char c) {
    unsigned char uc = static_cast<unsigned char>(c);
    return static_cast<char>(toupper(uc));
}

void processWord(const string& word, ofstream& fout) {
    // Отмечаем, какие буквы (a..z) встретились подряд в виде пары
    bool seenPairLetter[26] = {false};
    vector<char> foundLetters;

    for (size_t i = 0; i + 1 < word.size(); ++i) {
        char a = toLowerSafe(word[i]);
        char b = toLowerSafe(word[i + 1]);

        if (a == b && a >= 'a' && a <= 'z') {
            size_t idx = static_cast<size_t>(a - 'a');
            if (!seenPairLetter[idx]) {
                seenPairLetter[idx] = true;
                foundLetters.push_back(toUpperSafe(a));
            }
        }
    }

    if (!foundLetters.empty()) {
        for (char ch : word) {
            fout << toUpperSafe(ch);
        }

        fout << "(";
        for (size_t i = 0; i < foundLetters.size(); ++i) {
            fout << foundLetters[i];
            if (i + 1 < foundLetters.size()) {
                fout << ", ";
            }
        }
        fout << ")";
    } else {
        fout << word;
    }
}

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    if (!fin.is_open() || !fout.is_open()) {
        cout << "File error!\n";
        return 1;
    }

    string word;
    char c;

    while (fin.get(c)) {
        if (isLetter(c)) {
            word += c;
        } else {
            if (!word.empty()) {
                processWord(word, fout);
                word.clear();
            }
            fout << c;
        }
    }

    if (!word.empty()) {
        processWord(word, fout);
    }

    cout << "Done! Check output.txt\n";
    return 0;
}