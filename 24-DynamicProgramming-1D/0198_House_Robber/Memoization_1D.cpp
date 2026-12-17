
/*
    LeetCode 198: House Robber

    Pattern: 1D Dynamic Programming
    Approach: Top-Down Memoization with Rob / Skip Choices

    Time Complexity: O(n)
    Space Complexity: O(n) for DP + recursion stack

    Self Note:
    1. helper(idx) returns the maximum money from idx onward.
    2. Rob choice: nums[idx] + helper(idx+2).
    3. Skip choice: helper(idx+1).
    4. We jump two indices after robbing to avoid adjacent houses.
    5. We move one index after skipping.
    6. dp[idx] stores the best result for that index.
    7. IMPORTANT: Check idx >= nums.size() before accessing dp[idx].
    8. This is a clean and intuitive memoization approach.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<int>& nums, int idx, vector<int>& dp) {

        // Reached beyond the last house
        if(idx >= nums.size())
            return 0;

        // Return the already calculated result
        if(dp[idx] != -1)
            return dp[idx];

        // Rob current house and move two steps ahead
        int rob = nums[idx] + helper(nums, idx + 2, dp);

        // Skip current house and move one step ahead
        int skip = helper(nums, idx + 1, dp);

        // Store the maximum money possible from this index
        return dp[idx] = max(rob, skip);
    }

    int rob(vector<int>& nums) {

        // Initially, all states are uncalculated
        vector<int> dp(nums.size(), -1);

        // Start considering houses from index 0
        return helper(nums, 0, dp);
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 7, 9, 3, 1};

    cout << obj.rob(nums) << endl; // Output: 12
    return 0;
}
