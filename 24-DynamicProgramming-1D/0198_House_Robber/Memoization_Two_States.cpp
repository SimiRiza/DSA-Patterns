
/*
    LeetCode 198: House Robber

    Pattern: 1D Dynamic Programming
    Approach: Top-Down Memoization using 2D DP

    Time Complexity: O(n)
    Space Complexity: O(n) for DP + recursion stack

    Self Note:
    1. took = true means the previous house was robbed.
    2. took = false means the previous house was skipped.
    3. If previous house was robbed, current house cannot be robbed.
    4. If previous house was skipped, we can rob or skip current house.
    5. dp[idx][took] stores the maximum future amount from idx onward.
    6. t_amt is added to the returned result.
    7. IMPORTANT: The base case must be checked before accessing dp[idx].
    8. This approach works, but t_amt is unnecessary because
       the recursive state can directly return future maximum money.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<int>& nums, bool took, int idx,
               int t_amt, vector<vector<int>>& dp) {

        // No more houses left
        if(idx == nums.size()){
            return t_amt;
        }

        // Reuse the previously calculated state
        if(dp[idx][took] != -1){
            return t_amt + dp[idx][took];
        }

        if(took == true){

            // Previous house was robbed, so skip current house
            return t_amt + (dp[idx][took] =
                helper(nums, false, idx+1, 0, dp));
        }
        else{

            // Previous house was skipped: either skip or rob current
            return t_amt + (dp[idx][took] =
                max(helper(nums, false, idx+1, 0, dp),
                    nums[idx] + helper(nums, true, idx+1, 0, dp)));
        }
    }

    int rob(vector<int>& nums) {

        if(nums.empty()) return 0;

        // Two states for every index: previous house robbed or skipped
        vector<vector<int>> dp(nums.size(), vector<int>(2, -1));

        // Initially, no previous house has been robbed
        return helper(nums, false, 0, 0, dp);
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 7, 9, 3, 1};

    cout << obj.rob(nums) << endl; // Output: 12
    return 0;
}
