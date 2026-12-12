
/*
Problem: Isomorphic Strings
Topic: Strings / Hashing / Mapping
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

    vector<int> mapST(256, -1);
    vector<int> mapTS(256, -1);

    for (int i = 0; i < s.length(); i++) {

        unsigned char c1 = s[i];
        unsigned char c2 = t[i];

        // Check existing mappings
        if (mapST[c1] != -1 && mapST[c1] != c2) {
            cout << "false" << endl;
            return 0;
        }

        if (mapTS[c2] != -1 && mapTS[c2] != c1) {
            cout << "false" << endl;
            return 0;
        }

        // Create mappings
        mapST[c1] = c2;
        mapTS[c2] = c1;
    }

    cout << "true" << endl;

    return 0;
}
