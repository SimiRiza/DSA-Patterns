
/*
    LeetCode 416: Partition Equal Subset Sum

    Pattern: 1D Dynamic Programming
    Approach: Bottom-Up 2D Tabulation with Pick / Not Pick Choices

    Time Complexity: O(n * target)
    Space Complexity: O(n * target)

    Self Note:
    1. dp[i][j] represents whether sum j is possible using first i elements.
    2. Not Pick: dp[i-1][j].
    3. Pick: dp[i-1][j-nums[i-1]], if nums[i-1] <= j.
    4. dp[0][0] = true because sum 0 is always possible.
    5. If total sum is odd, equal partition is impossible.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {

        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);

        // Equal partition requires an even total sum
        if(sum % 2 != 0) return false;

        int target = sum / 2;

        vector<vector<bool>> dp(n+1,
                                vector<bool>(target+1, false));

        // Base case: sum 0 is always possible
        dp[0][0] = true;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j <= target; j++) {

                // Not pick current element
                dp[i][j] = dp[i-1][j];

                // Pick current element if possible
                if(j >= nums[i-1]) {
                    dp[i][j] = dp[i][j] ||
                               dp[i-1][j-nums[i-1]];
                }
            }
        }

        return dp[n][target];
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 5, 11, 5};

    cout << boolalpha << obj.canPartition(nums) << endl;
    // Output: true

    return 0;
}
