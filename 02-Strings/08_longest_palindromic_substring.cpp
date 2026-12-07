
/*
Problem: Longest Palindromic Substring
Topic: Strings / Two Pointers / Expand Around Center
Difficulty: Medium
*/

#include <iostream>
#include <string>
using namespace std;

int expandAroundCenter(string s, int left, int right) {

    while (left >= 0 && right < s.length() &&
           s[left] == s[right]) {
        left--;
        right++;
    }

    return right - left - 1;
}

int main() {
    string s;
    cin >> s;

    int start = 0;
    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {

        // Odd length palindrome
        int len1 = expandAroundCenter(s, i, i);

        // Even length palindrome
        int len2 = expandAroundCenter(s, i, i + 1);

        int len = max(len1, len2);

        if (len > maxLength) {
            maxLength = len;
            start = i - (len - 1) / 2;
        }
    }

    cout << s.substr(start, maxLength) << endl;

    return 0;
}
