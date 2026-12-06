
/*
Problem: Find the Index of the First Occurrence in a String
Topic: Strings / Pattern Matching
Difficulty: Easy
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string haystack, needle;

    cin >> haystack >> needle;

    int n = haystack.length();
    int m = needle.length();

    if (m == 0) {
        cout << 0 << endl;
        return 0;
    }

    if (m > n) {
        cout << -1 << endl;
        return 0;
    }

    for (int i = 0; i <= n - m; i++) {

        int j = 0;

        while (j < m && haystack[i + j] == needle[j]) {
            j++;
        }

        if (j == m) {
            cout << i << endl;
            return 0;
        }
    }

    cout << -1 << endl;

    return 0;
}
