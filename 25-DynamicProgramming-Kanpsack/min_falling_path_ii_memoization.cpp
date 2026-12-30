
/*
    LeetCode 1289: Minimum Falling Path Sum II

    Pattern: 2D Dynamic Programming
    Approach: Top-Down Memoization with Column Choices

    Time Complexity: O(n^3)
    Space Complexity: O(n^2) for DP + O(n) recursion stack

    Self Note:
    1. helper(row,prev) returns the minimum path sum from current row onward.
    2. Explore every column except the previous column.
    3. dp[row][prev] stores the minimum result for that state.
    4. prev = n represents the initial state with no previous column.
    5. Add the current cell value to the minimum recursive result.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(int row, int prev, vector<vector<int>>& grid,
               vector<vector<int>>& dp) {

        int n = grid.size();

        // All rows processed
        if(row == n)
            return 0;

        // Return previously calculated result
        if(dp[row][prev] != -1)
            return dp[row][prev];

        int mini = INT_MAX;

        // Explore all columns except previous column
        for(int j = 0; j < n; j++) {

            if(j != prev) {
                int ans = grid[row][j] + helper(row+1, j, grid, dp);
                mini = min(mini, ans);
            }
        }

        return dp[row][prev] = mini;
    }

    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid.size();

        // Extra column n represents no previous column
        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return helper(0, n, grid, dp);
    }
};

int main() {
    Solution obj;

    vector<vector<int>> grid = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << obj.minFallingPathSum(grid) << endl; // Output: 13

    return 0;
}
