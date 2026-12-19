
/*
    LeetCode 62: Unique Paths

    Pattern: 2D Dynamic Programming
    Approach: Bottom-Up Tabulation

    Time Complexity: O(m * n)
    Space Complexity: O(m * n)

    Self Note:
    1. dp[i][j] stores the number of ways to reach cell (i,j).
    2. First row and first column are initialized to 1 because
       there is only one possible path to reach those cells.
    3. Every other cell depends on the cell above and the cell to its left.
    4. dp[i][j] = dp[i-1][j] + dp[i][j-1].
    5. The bottom-right cell contains the final answer.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {

        // Initialize first row and column with 1
        vector<vector<int>> dp(m, vector<int>(n, 1));

        // Fill the remaining DP states
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Current paths = Top + Left
                if(i > 0 && j > 0) {
                    dp[i][j] = dp[i-1][j] + dp[i][j-1];
                }
            }
        }

        return dp[m-1][n-1];
    }
};

int main() {
    Solution obj;

    int m = 3, n = 7;

    cout << obj.uniquePaths(m, n) << endl; // Output: 28

    return 0;
}
