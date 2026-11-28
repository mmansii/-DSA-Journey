
/*
Problem: Max Consecutive Ones
Topic: Arrays / Sliding Window / Two Pointers
Difficulty: Medium
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k;
    cin >> k;

    int left = 0;
    int zeroCount = 0;
    int maxLength = 0;

    for (int right = 0; right < n; right++) {

        if (nums[right] == 0) {
            zeroCount++;
        }

        while (zeroCount > k) {
            if (nums[left] == 0) {
                zeroCount--;
            }
            left++;
        }

        int length = right - left + 1;
        maxLength = max(maxLength, length);
    }

    cout << maxLength << endl;

    return 0;
}
