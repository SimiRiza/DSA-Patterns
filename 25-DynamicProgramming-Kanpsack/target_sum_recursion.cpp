
/*
    LeetCode 494: Target Sum

    Pattern: Recursion / 1D Dynamic Programming
    Approach: Recursion with Positive / Negative Choices

    Time Complexity: O(2^n)
    Space Complexity: O(n) recursion stack

    Self Note:
    1. helper(idx,sum) explores ways to reach target from current index.
    2. Positive choice: Add nums[idx] to the current sum.
    3. Negative choice: Subtract nums[idx] from the current sum.
    4. At the end, return 1 if sum equals target, otherwise 0.
    5. Add both choices to count all valid expressions.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<int>& nums, int target, int idx, int sum) {

        // All elements processed
        if(idx >= nums.size()) {
            if(sum == target)
                return 1;

            return 0;
        }

        // Explore positive and negative choices
        int positive = helper(nums, target, idx+1,
                              sum + nums[idx]);

        int negative = helper(nums, target, idx+1,
                              sum - nums[idx]);

        return positive + negative;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return helper(nums, target, 0, 0);
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 1, 1, 1, 1};
    int target = 3;

    cout << obj.findTargetSumWays(nums, target) << endl;
    // Output: 5

    return 0;
}
