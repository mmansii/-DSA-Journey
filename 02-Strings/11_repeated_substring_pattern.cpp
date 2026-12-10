
/*
Problem: Repeated Substring Pattern
Topic: Strings / Pattern Matching
Difficulty: Easy
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.length();
    bool found = false;

    for (int len = 1; len <= n / 2; len++) {

        // Check if string length is divisible by substring length
        if (n % len != 0) {
            continue;
        }

        string pattern = s.substr(0, len);
        string repeated = "";

        // Build the complete string using the pattern
        for (int i = 0; i < n / len; i++) {
            repeated += pattern;
        }

        if (repeated == s) {
            found = true;
            break;
        }
    }

    cout << (found ? "true" : "false") << endl;

    return 0;
}
