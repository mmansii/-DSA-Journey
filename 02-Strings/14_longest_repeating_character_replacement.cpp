
/*
Problem: Longest Repeating Character Replacement
Topic: Strings / Sliding Window / Hashing
Difficulty: Medium
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    int k;
    cin >> k;

    vector<int> freq(26, 0);

    int left = 0;
    int maxFreq = 0;
    int maxLength = 0;

    for (int right = 0; right < s.length(); right++) {

        // Count current character
        freq[s[right] - 'A']++;

        // Find maximum frequency
        maxFreq = max(maxFreq, freq[s[right] - 'A']);

        // Shrink window if replacements exceed k
        while ((right - left + 1) - maxFreq > k) {
            freq[s[left] - 'A']--;
            left++;
        }

        // Update maximum window length
        maxLength = max(maxLength, right - left + 1);
    }

    cout << maxLength << endl;

    return 0;
}
