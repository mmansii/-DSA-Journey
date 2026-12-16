
/*
Problem: Longest Happy Prefix
Topic: Strings / KMP Algorithm / LPS Array
Difficulty: Hard
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.length();

    vector<int> lps(n, 0);

    int len = 0;
    int i = 1;

    // Build the LPS array
    while (i < n) {

        if (s[i] == s[len]) {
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

    // Longest happy prefix length
    int length = lps[n - 1];

    cout << s.substr(0, length) << endl;

    return 0;
}
