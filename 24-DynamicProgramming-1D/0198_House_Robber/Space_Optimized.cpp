
/*
    LeetCode 198: House Robber

    Pattern: 1D Dynamic Programming
    Approach: Space-Optimized Tabulation

    Time Complexity: O(n)
    Space Complexity: O(1)

    Self Note:
    1. y represents yes[i-1], maximum money when previous house was robbed.
    2. n represents no[i-1], maximum money when previous house was skipped.
    3. y1 calculates the new yes state.
    4. n1 calculates the new no state.
    5. IMPORTANT: Save both new states before updating y and n.
    6. Only the previous states are needed, so arrays are unnecessary.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {

        if(nums.empty()) return 0;

        // Previous states: rob the house or skip the house
        int y = nums[0];
        int n = 0;

        int y1 = 0, n1 = 0;

        if(nums.size() == 1) return nums[0];

        for(int i = 1; i < nums.size(); i++) {

            // New yes state: rob current house, so previous must be skipped
            y1 = nums[i] + n;

            // New no state: skip current house
            n1 = max(y, n);

            // Update previous states for the next iteration
            y = y1;
            n = n1;
        }

        return max(y1, n1);
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 7, 9, 3, 1};

    cout << obj.rob(nums) << endl; // Output: 12
    return 0;
}
