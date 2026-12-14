
/*
Problem: Permutation in String
Topic: Strings / Sliding Window / Hashing
Difficulty: Medium
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.length();
    int m = s2.length();

    if (n > m) {
        cout << "false" << endl;
        return 0;
    }

    vector<int> count1(26, 0);
    vector<int> count2(26, 0);

    // Count characters in both strings
    for (int i = 0; i < n; i++) {
        count1[s1[i] - 'a']++;
        count2[s2[i] - 'a']++;
    }

    // Check the first window
    if (count1 == count2) {
        cout << "true" << endl;
        return 0;
    }

    // Slide the window through s2
    for (int i = n; i < m; i++) {

        count2[s2[i] - 'a']++;

        count2[s2[i - n] - 'a']--;

        if (count1 == count2) {
            cout << "true" << endl;
            return 0;
        }
    }

    cout << "false" << endl;

    return 0;
}
