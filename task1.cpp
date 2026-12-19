#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <unordered_set>
#include <algorithm>
#include "text_util.hpp"

using namespace std;

bool consonantsSorted(const string& word) {
    char previous = '\0';

    for (char c : word) {
        if (!isConsonant(c)) {
            continue;
        }

        char low = toLowerSafe(c);
        if (previous != '\0' && low < previous) {
            return false;
        }
        previous = low;
    }

    return true;
}

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    if (!fin.is_open() || !fout.is_open()) {
        cout << "File error!\n";
        return 1;
    }

    int N;
    cout << "Enter N (0..2000): ";
    if (!(cin >> N) || N < 0 || N > 2000) {
        cout << "Incorrect N!\n";
        return 1;
    }

    unordered_set<string> seen;
    vector<string> words;

    auto processWord = [&](const string& currentWord) {
        if (currentWord.empty()) {
            return;
        }
        if (consonantsSorted(currentWord)) {
            string key = toLowerWord(currentWord);
            if (seen.insert(key).second) {
                words.push_back(currentWord);
            }
        }
    };

    string word;
    char c;
    while (fin.get(c)) {
        if (isLetter(c)) {
            word += c;
        } else {
            processWord(word);
            word.clear();
        }
    }
    processWord(word);

    sort(words.begin(), words.end(),
        [](const string& a, const string& b) {
            if (a.length() != b.length()) {
                return a.length() > b.length();
            }
            return a < b;
        });

    int count = min(N, static_cast<int>(words.size()));
    for (int i = 0; i < count; ++i) {
        fout << words[i] << '\n';
    }

    cout << "Done! Found " << count << " words.\n";
    return 0;
}