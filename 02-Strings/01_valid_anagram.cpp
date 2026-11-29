
/*
Problem: Valid Anagram
Topic: Strings / Hashing / Frequency Array
Difficulty: Easy
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    if (s.length() != t.length()) {
        cout << "false" << endl;
        return 0;
    }

    vector<int> freq(26, 0);

    for (int i = 0; i < s.length(); i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            cout << "false" << endl;
            return 0;
        }
    }

    cout << "true" << endl;

    return 0;
}
