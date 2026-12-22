
/*
    LeetCode 64: Minimum Path Sum

    Pattern: 2D Dynamic Programming
    Approach: Top-Down Memoization with Right / Down Choices

    Time Complexity: O(m * n)
    Space Complexity: O(m * n) for DP + O(m+n) recursion stack

    Self Note:
    1. solve(i,j) returns the minimum path sum from (i,j) to destination.
    2. Right choice: solve(i,j+1).
    3. Down choice: solve(i+1,j).
    4. Add the current cell value to the minimum of both choices.
    5. dp[i][j] stores the minimum path sum from that cell onward.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp) {

        int m = grid.size(), n = grid[0].size();

        // Out of bounds
        if(i >= m || j >= n)
            return INT_MAX;

        // Destination reached
        if(i == m-1 && j == n-1)
            return grid[i][j];

        // Return previously calculated result
        if(dp[i][j] != -1)
            return dp[i][j];

        // Explore right and down
        int right = solve(i, j+1, grid, dp);
        int down = solve(i+1, j, grid, dp);

        return dp[i][j] = grid[i][j] + min(right, down);
    }

    int minPathSum(vector<vector<int>>& grid) {

        int m = grid.size(), n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return solve(0, 0, grid, dp);
    }
};

int main() {
    Solution obj;

    vector<vector<int>> grid = {
        {1, 3, 1},
        {1, 5, 1},
        {4, 2, 1}
    };

    cout << obj.minPathSum(grid) << endl; // Output: 7

    return 0;
}
