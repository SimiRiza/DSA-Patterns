
/*
    LeetCode 746: Min Cost Climbing Stairs

    Pattern: Dynamic Programming
    Approach: Top-Down Memoization (Backward Recursion)

    Time Complexity: O(n)
    Space Complexity: O(n) for DP + recursion stack

    Self Note:
    1. helper(n) calculates the minimum cost to reach step n.
    2. We move backward using n-1 and n-2.
    3. Base case n == -1 returns zero.
    4. Base cases MUST be checked before accessing dp[n].
    5. dp[n] prevents recalculating already solved states.
    6. Final answer is min(helper(n-1), helper(n-2))
       because we can start from either step 0 or step 1.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<int>& cost, int n, vector<int>& dp) {

        // Base case: stepping beyond the first step
        if(n == -1) {
            return 0;
        }

        // Base cases: reaching step 0 or step 1
        if(n == 0) {
            return cost[0];
        }

        if(n == 1) {
            return cost[1];
        }

        // Return the already calculated result
        if(dp[n] != -1) {
            return dp[n];
        }

        // Current cost + minimum cost from either previous step
        return dp[n] = cost[n] +
                       min(helper(cost, n-1, dp),
                           helper(cost, n-2, dp));
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        // -1 indicates that a state has not been calculated
        vector<int> dp(n + 1, -1);

        // We can reach the top from either of the last two steps
        return min(helper(cost, n-1, dp),
                   helper(cost, n-2, dp));
    }
};

int main() {
    Solution obj;
    vector<int> cost = {10, 15, 20};

    cout << obj.minCostClimbingStairs(cost) << endl; // Output: 15
    return 0;
}
