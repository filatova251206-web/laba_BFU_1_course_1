#include "text_util.hpp"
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

bool isVowel(char c) {
    char low = toLowerSafe(c);
    return low == 'a' || low == 'e' ||
           low == 'i' || low == 'o' ||
           low == 'u';
}

bool isConsonant(char c) {
    return isLetter(c) && !isVowel(c);
}

string toLowerWord(const string& word) {
    string res;
    res.reserve(word.size());
    for (char c : word) {
        res += toLowerSafe(c);
    }
    return res;
}