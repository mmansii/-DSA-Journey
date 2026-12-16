
/*
Problem: Find All Anagrams in a String
Topic: Strings / Sliding Window / Hashing
Difficulty: Medium
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s, p;
    cin >> s >> p;

    int n = s.length();
    int m = p.length();

    if (m > n) {
        return 0;
    }

    vector<int> freqP(26, 0);
    vector<int> freqS(26, 0);

    // Count characters in pattern and first window
    for (int i = 0; i < m; i++) {
        freqP[p[i] - 'a']++;
        freqS[s[i] - 'a']++;
    }

    // Check first window
    vector<int> result;

    if (freqP == freqS) {
        result.push_back(0);
    }

    // Slide the window
    for (int i = m; i < n; i++) {

        // Add new character
        freqS[s[i] - 'a']++;

        // Remove character leaving the window
        freqS[s[i - m] - 'a']--;

        // Compare frequencies
        if (freqP == freqS) {
            result.push_back(i - m + 1);
        }
    }

    // Print starting indices
    for (int index : result) {
        cout << index << " ";
    }

    cout << endl;

    return 0;
}
