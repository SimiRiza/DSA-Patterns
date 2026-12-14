
/*
    LeetCode 746: Min Cost Climbing Stairs

    Pattern: Dynamic Programming
    Approach: Top-Down Memoization (Forward Recursion)

    Time Complexity: O(n)
    Space Complexity: O(n) for DP + recursion stack

    Self Note:
    1. solve(i) calculates the minimum cost starting from step i.
    2. We have two choices: move one step or two steps.
    3. If i >= cost.size(), we have reached or crossed the top.
       Return zero because there is no more cost to pay.
    4. dp[i] stores the minimum cost from step i onward.
    5. IMPORTANT: Add cost[i] to BOTH choices because we
       are paying for the current step.
    6. Start from index 0 OR index 1, so take their minimum.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int solve(vector<int>& cost, int i, vector<int>& dp) {

        // Reached or crossed the top of the staircase
        if(i >= cost.size()) return 0;

        // Reuse an already calculated result
        if(dp[i] != -1) return dp[i];

        // Pay current step's cost and move one step forward
        int one_step = cost[i] + solve(cost, i+1, dp);

        // Pay current step's cost and move two steps forward
        int two_step = cost[i] + solve(cost, i+2, dp);

        // Store the minimum cost for this position
        dp[i] = min(one_step, two_step);

        return dp[i];
    }

    int minCostClimbingStairs(vector<int>& cost) {

        // Initially, all states are uncalculated
        vector<int> dp(cost.size(), -1);

        // We can start from step 0 or step 1
        return min(solve(cost, 0, dp),
                   solve(cost, 1, dp));
    }
};

int main() {
    Solution obj;
    vector<int> cost = {10, 15, 20};

    cout << obj.minCostClimbingStairs(cost) << endl; // Output: 15
    return 0;
}
