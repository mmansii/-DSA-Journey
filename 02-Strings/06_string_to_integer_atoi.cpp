
/*
Problem: String to Integer (atoi)
Topic: Strings / Simulation
Difficulty: Medium
*/

#include <iostream>
#include <string>
#include <climits>
#include <cctype>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int i = 0;
    int sign = 1;
    long long result = 0;

    // Ignore leading spaces
    while (i < s.length() && s[i] == ' ') {
        i++;
    }

    // Check sign
    if (i < s.length() && (s[i] == '+' || s[i] == '-')) {
        if (s[i] == '-') {
            sign = -1;
        }
        i++;
    }

    // Convert digits
    while (i < s.length() && isdigit(s[i])) {

        int digit = s[i] - '0';

        result = result * 10 + digit;

        // Handle overflow
        if (sign * result > INT_MAX) {
            cout << INT_MAX << endl;
            return 0;
        }

        if (sign * result < INT_MIN) {
            cout << INT_MIN << endl;
            return 0;
        }

        i++;
    }

    cout << sign * result << endl;

    return 0;
}
