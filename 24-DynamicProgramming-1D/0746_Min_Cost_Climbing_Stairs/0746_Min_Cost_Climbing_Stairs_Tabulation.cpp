
/*
    LeetCode 746: Min Cost Climbing Stairs

    Pattern: Dynamic Programming
    Approach: Bottom-Up Tabulation

    Time Complexity: O(n)
    Space Complexity: O(n)

    Self Note:
    1. dp[i] stores the minimum cost to reach step i.
    2. dp[0] and dp[1] are zero because we can start
       from either of these steps without paying.
    3. To reach step i, we can come from i-1 or i-2.
    4. The final answer is dp[n], not dp[n-1].
    5. The top of the staircase is represented by index n.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {

        // DP array with n+1 positions, including the staircase top
        vector<int> dp(cost.size() + 1, 0);

        // Calculate minimum cost for every step from 2 to n
        for(int i = 2; i <= cost.size(); i++) {

            // Choose the cheaper path from the previous two steps
            dp[i] = min(cost[i-1] + dp[i-1],
                        cost[i-2] + dp[i-2]);
        }

        // Minimum cost to reach the top
        return dp[cost.size()];
    }
};

int main() {
    Solution obj;
    vector<int> cost = {10, 15, 20};

    cout << obj.minCostClimbingStairs(cost) << endl; // Output: 15
    return 0;
}
