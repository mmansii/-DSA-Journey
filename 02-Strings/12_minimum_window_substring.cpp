
/*
Problem: Minimum Window Substring
Topic: Strings / Sliding Window / Hashing
Difficulty: Hard
*/

#include <iostream>
#include <string>
#include <vector>
#include <climits>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if (t.empty() || s.length() < t.length()) {
        cout << "" << endl;
        return 0;
    }

    vector<int> freq(256, 0);

    // Store frequency of characters in t
    for (char ch : t) {
        freq[(unsigned char)ch]++;
    }

    int left = 0;
    int required = t.length();
    int minLength = INT_MAX;
    int start = 0;

    for (int right = 0; right < s.length(); right++) {

        unsigned char ch = s[right];

        if (freq[ch] > 0) {
            required--;
        }

        freq[ch]--;

        // When all characters are found
        while (required == 0) {

            int length = right - left + 1;

            if (length < minLength) {
                minLength = length;
                start = left;
            }

            unsigned char leftChar = s[left];

            freq[leftChar]++;

            if (freq[leftChar] > 0) {
                required++;
            }

            left++;
        }
    }

    if (minLength == INT_MAX) {
        cout << "" << endl;
    } else {
        cout << s.substr(start, minLength) << endl;
    }

    return 0;
}
