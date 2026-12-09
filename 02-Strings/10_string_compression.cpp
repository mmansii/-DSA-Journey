
/*
Problem: String Compression
Topic: Strings / Two Pointers
Difficulty: Medium
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<char> chars(n);

    for (int i = 0; i < n; i++) {
        cin >> chars[i];
    }

    int index = 0;
    int i = 0;

    while (i < n) {

        char currentChar = chars[i];
        int count = 0;

        // Count consecutive characters
        while (i < n && chars[i] == currentChar) {
            count++;
            i++;
        }

        // Store the character
        chars[index++] = currentChar;

        // Store count if greater than 1
        if (count > 1) {
            string countStr = to_string(count);

            for (char digit : countStr) {
                chars[index++] = digit;
            }
        }
    }

    cout << index << endl;

    for (int j = 0; j < index; j++) {
        cout << chars[j] << " ";
    }

    cout << endl;

    return 0;
}
