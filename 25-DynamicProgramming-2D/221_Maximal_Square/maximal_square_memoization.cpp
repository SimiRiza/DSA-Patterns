
/*
    LeetCode 221: Maximal Square

    Pattern: 2D Dynamic Programming
    Approach: Top-Down Memoization

    Time Complexity: O(m * n)
    Space Complexity: O(m * n) for DP + O(m+n) recursion stack

    Self Note:
    1. solve(i,j) returns the largest square side starting at (i,j).
    2. A '0' cell or out-of-bounds position returns 0.
    3. For '1', calculate 1 + min(Right, Down, Diagonal).
    4. dp[i][j] stores the result for each cell.
    5. Track the maximum side and return its square as area.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(int i, int j, vector<vector<char>>& matrix,
              vector<vector<int>>& dp) {

        int m = matrix.size(), n = matrix[0].size();

        if(i >= m || j >= n || matrix[i][j] == '0')
            return 0;

        // Return previously calculated result
        if(dp[i][j] != -1)
            return dp[i][j];

        // Explore right, down and diagonal
        int right = solve(i, j+1, matrix, dp);
        int down = solve(i+1, j, matrix, dp);
        int diagonal = solve(i+1, j+1, matrix, dp);

        return dp[i][j] = 1 + min({right, down, diagonal});
    }

    int maximalSquare(vector<vector<char>>& matrix) {

        int m = matrix.size(), n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));

        int maxi = 0;

        // Find the largest square starting at any cell
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                maxi = max(maxi, solve(i, j, matrix, dp));
            }
        }

        return maxi * maxi;
    }
};

int main() {
    Solution obj;

    vector<vector<char>> matrix = {
        {'1','0','1','0','0'},
        {'1','0','1','1','1'},
        {'1','1','1','1','1'},
        {'1','0','0','1','0'}
    };

    cout << obj.maximalSquare(matrix) << endl; // Output: 4

    return 0;
}
