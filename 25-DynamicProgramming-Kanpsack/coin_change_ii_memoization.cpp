
/*
    LeetCode 518: Coin Change II

    Pattern: Unbounded Knapsack / Dynamic Programming
    Approach: Top-Down Memoization with Pick / Not Pick Choices

    Time Complexity: O(n * amount)
    Space Complexity: O(n * amount) for DP + O(amount/minCoin + n) stack

    Self Note:
    1. helper(idx,amount) counts combinations using coins from idx onward.
    2. Pick: Use current coin and stay at the same index.
    3. Not Pick: Skip current coin and move to the next index.
    4. dp[idx][amount] stores the number of combinations.
    5. Reusing the same index allows unlimited use of a coin.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<int>& coins, int idx, int amount,
               vector<vector<int>>& dp) {

        // Exact amount achieved
        if(amount == 0)
            return 1;

        // No coins left
        if(idx >= coins.size())
            return 0;

        // Return previously calculated result
        if(dp[idx][amount] != -1)
            return dp[idx][amount];

        // Pick current coin
        int pick = 0;

        if(coins[idx] <= amount) {
            pick = helper(coins, idx, amount-coins[idx], dp);
        }

        // Skip current coin
        int notpick = helper(coins, idx+1, amount, dp);

        return dp[idx][amount] = pick + notpick;
    }

    int change(int amount, vector<int>& coins) {

        int n = coins.size();

        vector<vector<int>> dp(n, vector<int>(amount+1, -1));

        return helper(coins, 0, amount, dp);
    }
};

int main() {
    Solution obj;

    vector<int> coins = {1, 2, 5};
    int amount = 5;

    cout << obj.change(amount, coins) << endl; // Output: 4

    return 0;
}
