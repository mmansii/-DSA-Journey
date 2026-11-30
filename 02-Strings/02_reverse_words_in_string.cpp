
/*
Problem: Reverse Words in a String
Topic: Strings / Two Pointers
Difficulty: Medium
*/

#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    stringstream ss(s);
    string word;
    string result = "";

    while (ss >> word) {
        if (!result.empty()) {
            result = word + " " + result;
        } else {
            result = word;
        }
    }

    cout << result << endl;

    return 0;
}
