
/*
    LeetCode 746: Min Cost Climbing Stairs

    Pattern: Dynamic Programming
    Approach: Bottom-Up DP with Space Optimization

    Time Complexity: O(n)
    Space Complexity: O(1)

    Self Note:
    1. a stores dp[i-2], b stores dp[i-1].
    2. c stores the current dp[i].
    3. Save the old b before updating it.
    4. We only need the previous two states, so an entire
       DP array is unnecessary.
    5. We can start from step 0 or step 1, so both initial
       costs are effectively zero.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a = 0; // Represents dp[i-2]
        int b = 0; // Represents dp[i-1]
        int c = 0; // Represents dp[i]

        for(int i = 2; i <= cost.size(); i++) {

            // Minimum cost to reach step i from either previous step
            c = min(cost[i-1] + b, cost[i-2] + a);

            // Preserve the previous dp[i-1] value
            int temp_b = b;

            // Shift the previous states forward
            b = c;
            a = temp_b;
        }

        return c;
    }
};

int main() {
    Solution obj;
    vector<int> cost = {10, 15, 20};

    cout << obj.minCostClimbingStairs(cost) << endl; // Output: 15
    return 0;
}
