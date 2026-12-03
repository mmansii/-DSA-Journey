
/*
Problem: Roman to Integer
Topic: Strings / Hashing
Difficulty: Easy
*/

#include <iostream>
#include <string>
using namespace std;

int getValue(char ch) {
    switch (ch) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

int main() {
    string s;
    cin >> s;

    int result = 0;

    for (int i = 0; i < s.length(); i++) {

        int current = getValue(s[i]);

        if (i + 1 < s.length() &&
            current < getValue(s[i + 1])) {

            result -= current;
        }
        else {
            result += current;
        }
    }

    cout << result << endl;

    return 0;
}
