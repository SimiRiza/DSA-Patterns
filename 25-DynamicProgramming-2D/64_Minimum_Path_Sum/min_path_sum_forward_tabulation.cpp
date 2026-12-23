
/*
    LeetCode 64: Minimum Path Sum

    Pattern: 2D Dynamic Programming
    Approach: Bottom-Up Tabulation (Forward Traversal)

    Time Complexity: O(m * n)
    Space Complexity: O(m * n)

    Self Note:
    1. dp[i][j] stores the minimum cost to reach cell (i,j).
    2. Top choice: Come from (i-1,j).
    3. Left choice: Come from (i,j-1).
    4. First row allows only left movement; first column allows only top movement.
    5. Current cost = grid[i][j] + min(Top, Left).
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        // Fill DP table from top-left to bottom-right
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                int top_cost, left_cost;

                // Starting cell
                if(i == 0 && j == 0) {
                    top_cost = 0;
                    left_cost = 0;
                }
                // First row: only left movement
                else if(i == 0) {
                    top_cost = INT_MAX;
                    left_cost = dp[i][j-1];
                }
                // First column: only top movement
                else if(j == 0) {
                    left_cost = INT_MAX;
                    top_cost = dp[i-1][j];
                }
                // Other cells: choose minimum from top and left
                else {
                    left_cost = dp[i][j-1];
                    top_cost = dp[i-1][j];
                }

                dp[i][j] = grid[i][j] + min(top_cost, left_cost);
            }
        }

        return dp[m-1][n-1];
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
