
/*
    LeetCode 62: Unique Paths

    Pattern: 2D Dynamic Programming
    Approach: Top-Down Memoization with Right / Down Choices

    Time Complexity: O(m * n)
    Space Complexity: O(m * n) for DP + O(m + n) recursion stack

    Self Note:
    1. helper(i,j) returns the number of paths from (i,j) to (m-1,n-1).
    2. Down choice: Move to (i+1,j).
    3. Right choice: Move to (i,j+1).
    4. Last row allows only right moves; last column allows only down moves.
    5. dp[i][j] stores the number of paths from the current cell to destination.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(int m, int n, int i, int j, vector<vector<int>>& dp) {

        // Reached destination
        if(i == m-1 && j == n-1)
            return 1;

        // Return previously calculated result
        if(dp[i][j] != -1)
            return dp[i][j];

        // Last row: only right movement is possible
        else if(i == m-1) {
            return dp[i][j] = helper(m, n, i, j+1, dp);
        }

        // Last column: only downward movement is possible
        else if(j == n-1) {
            return dp[i][j] = helper(m, n, i+1, j, dp);
        }

        // Total paths = Down + Right
        else {
            return dp[i][j] = helper(m, n, i+1, j, dp)
                            + helper(m, n, i, j+1, dp);
        }
    }

    int uniquePaths(int m, int n) {

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return helper(m, n, 0, 0, dp);
    }
};

int main() {
    Solution obj;

    int m = 3, n = 7;

    cout << obj.uniquePaths(m, n) << endl; // Output: 28

    return 0;
}
