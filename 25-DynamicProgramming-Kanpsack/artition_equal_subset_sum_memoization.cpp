
/*
    LeetCode 416: Partition Equal Subset Sum

    Pattern: 1D Dynamic Programming
    Approach: Top-Down Memoization with Pick / Not Pick Choices

    Time Complexity: O(n * target)
    Space Complexity: O(n * target) for DP + O(n) recursion stack

    Self Note:
    1. helper(i,sum) checks whether remaining sum can be formed from index i onward.
    2. Pick choice: Include nums[i] and reduce the remaining sum.
    3. Not Pick choice: Skip nums[i] and move to the next index.
    4. If total sum is odd, equal partition is impossible.
    5. dp[i][sum] stores whether the remaining sum is achievable.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool helper(vector<int>& nums, int i, int sum,
                vector<vector<int>>& dp) {

        // Target achieved
        if(sum == 0)
            return true;

        // No elements left
        if(i >= nums.size())
            return false;

        // Return previously calculated result
        if(dp[i][sum] != -1)
            return dp[i][sum];

        // Pick current element if it does not exceed remaining sum
        bool pick = false;

        if(nums[i] <= sum) {
            pick = helper(nums, i+1, sum-nums[i], dp);
        }

        // Skip current element
        bool notpick = helper(nums, i+1, sum, dp);

        return dp[i][sum] = pick || notpick;
    }

    bool canPartition(vector<int>& nums) {

        int sum = 0;

        for(int num : nums) {
            sum += num;
        }

        // Equal partition requires an even total sum
        if(sum % 2 != 0)
            return false;

        sum /= 2;

        vector<vector<int>> dp(
            nums.size(), vector<int>(sum+1, -1)
        );

        return helper(nums, 0, sum, dp);
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 5, 11, 5};

    cout << boolalpha << obj.canPartition(nums) << endl;
    // Output: true

    return 0;
}
