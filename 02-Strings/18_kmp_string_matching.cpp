
/*
Problem: KMP String Matching
Topic: Strings / KMP Algorithm / Pattern Matching
Difficulty: Hard
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Build the LPS array
vector<int> buildLPS(string pattern) {

    int m = pattern.length();

    vector<int> lps(m, 0);

    int len = 0;
    int i = 1;

    while (i < m) {

        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {

            if (len != 0) {
                len = lps[len - 1];
            }
            else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return lps;
}

int main() {

    string text, pattern;

    cin >> text >> pattern;

    int n = text.length();
    int m = pattern.length();

    if (m == 0) {
        cout << "0" << endl;
        return 0;
    }

    vector<int> lps = buildLPS(pattern);

    int i = 0;
    int j = 0;

    bool found = false;

    // Search pattern in text
    while (i < n) {

        if (text[i] == pattern[j]) {
            i++;
            j++;
        }

        if (j == m) {

            cout << i - j << " ";
            found = true;

            j = lps[j - 1];
        }
        else if (i < n && text[i] != pattern[j]) {

            if (j != 0) {
                j = lps[j - 1];
            }
            else {
                i++;
            }
        }
    }

    if (!found) {
        cout << -1;
    }

    cout << endl;

    return 0;
}
