
/*
    LeetCode 63: Unique Paths II

    Pattern: 2D Dynamic Programming
    Approach: Bottom-Up Tabulation

    Time Complexity: O(m * n)
    Space Complexity: O(m * n)

    Self Note:
    1. dp[i][j] stores the number of ways to reach cell (i,j).
    2. Initialize dp[0][0] to 1 if the starting cell is not blocked.
    3. Obstacle cells always have zero paths.
    4. Current paths = Top + Left.
    5. The bottom-right cell contains the final answer.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        // Starting cell
        if(obstacleGrid[0][0] == 1)
            return 0;

        dp[0][0] = 1;

        // Fill the DP table
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Obstacle blocks all paths
                if(obstacleGrid[i][j] == 1) {
                    dp[i][j] = 0;
                    continue;
                }

                // Add paths from top and left
                if(i > 0)
                    dp[i][j] += dp[i-1][j];

                if(j > 0)
                    dp[i][j] += dp[i][j-1];
            }
        }

        return dp[m-1][n-1];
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
