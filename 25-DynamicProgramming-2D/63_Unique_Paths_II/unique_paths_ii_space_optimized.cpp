
/*
    LeetCode 63: Unique Paths II

    Pattern: 2D Dynamic Programming
    Approach: Space Optimization using 1D DP

    Time Complexity: O(m * n)
    Space Complexity: O(n)

    Self Note:
    1. dp[j] represents the number of paths to the current cell.
    2. Before updating, dp[j] represents the Top cell.
    3. dp[j-1] represents the Left cell.
    4. If the current cell is an obstacle, reset dp[j] to zero.
    5. Otherwise, add Top + Left to calculate the current state.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<int> dp(n, 0);

        // Initialize starting cell
        dp[0] = (obstacleGrid[0][0] == 0);

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Obstacle blocks all paths
                if(obstacleGrid[i][j] == 1) {
                    dp[j] = 0;
                }
                else if(j > 0) {

                    // Current paths = Top + Left
                    dp[j] += dp[j-1];
                }
            }
        }

        return dp[n-1];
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
