
/*
Problem: Group Anagrams
Topic: Strings / Hashing / Sorting
Difficulty: Medium
*/

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> strs(n);

    for (int i = 0; i < n; i++) {
        cin >> strs[i];
    }

    unordered_map<string, vector<string>> groups;

    for (int i = 0; i < n; i++) {

        string key = strs[i];

        // Sort characters to create a common key
        sort(key.begin(), key.end());

        groups[key].push_back(strs[i]);
    }

    // Print grouped anagrams
    for (auto group : groups) {

        for (string word : group.second) {
            cout << word << " ";
        }

        cout << endl;
    }

    return 0;
}
