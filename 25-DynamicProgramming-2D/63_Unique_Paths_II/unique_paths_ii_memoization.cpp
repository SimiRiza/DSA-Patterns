
/*
    LeetCode 63: Unique Paths II

    Pattern: 2D Dynamic Programming
    Approach: Top-Down Memoization with Right / Down Choices

    Time Complexity: O(m * n)
    Space Complexity: O(m * n) for DP + O(m + n) recursion stack

    Self Note:
    1. helper(i,j) returns the number of paths from (i,j) to destination.
    2. If the current cell contains an obstacle, return 0.
    3. Down choice: Move to (i+1,j). Right choice: Move to (i,j+1).
    4. Destination contributes exactly one valid path.
    5. dp[i][j] stores the number of valid paths from that cell.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(vector<vector<int>>& grid, int i, int j,
               vector<vector<int>>& dp) {

        int m = grid.size(), n = grid[0].size();

        // Out of bounds or obstacle
        if(i >= m || j >= n || grid[i][j] == 1)
            return 0;

        // Reached destination
        if(i == m-1 && j == n-1)
            return 1;

        // Return previously calculated result
        if(dp[i][j] != -1)
            return dp[i][j];

        // Total paths = Down + Right
        return dp[i][j] = helper(grid, i+1, j, dp)
                        + helper(grid, i, j+1, dp);
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return helper(obstacleGrid, 0, 0, dp);
    }
};

int main() {
    Solution obj;

    vector<vector<int>> grid = {
        {0, 0, 0},
        {0, 1, 0},
        {0, 0, 0}
    };

    cout << obj.uniquePathsWithObstacles(grid) << endl; // Output: 2

    return 0;
}
