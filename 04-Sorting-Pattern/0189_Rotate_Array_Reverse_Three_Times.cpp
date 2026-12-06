
/*
    Pattern:
    Array Manipulation | Reversal Technique

    Approach:
    1. Reduce k using k % n.
    2. Reverse the entire array.
    3. Reverse the portion from index k to n-1.
    4. Reverse the portion from index 0 to k-1.

    Time Complexity: O(n)
    Space Complexity: O(1)

    Self Note:
    1. IMPORTANT: Handle an empty array before doing k % n,
       otherwise division by zero occurs.
    2.Explore Cyclic Replacement approcah 
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        // Avoid modulo by zero for an empty array
        if(n == 0) return;

        // Handle cases where k is greater than or equal to n
        k = k % n;

        // Reverse the entire array
        reverse(nums.begin(), nums.end());

        // Reverse the remaining n-k elements
        reverse(nums.begin() + k, nums.end());

        // Reverse the first k elements
        reverse(nums.begin(), nums.begin() + k);
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    obj.rotate(nums, k);

    cout << "Rotated array: ";

    for(int num : nums) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}
