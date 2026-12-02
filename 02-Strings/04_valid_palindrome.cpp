
/*
Problem: Valid Palindrome
Topic: Strings / Two Pointers
Difficulty: Easy
*/

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int left = 0;
    int right = s.length() - 1;

    while (left < right) {

        // Skip non-alphanumeric characters
        if (!isalnum(s[left])) {
            left++;
        }
        else if (!isalnum(s[right])) {
            right--;
        }
        else {
            // Compare characters ignoring case
            if (tolower(s[left]) != tolower(s[right])) {
                cout << "false" << endl;
                return 0;
            }

            left++;
            right--;
        }
    }

    cout << "true" << endl;

    return 0;
}
