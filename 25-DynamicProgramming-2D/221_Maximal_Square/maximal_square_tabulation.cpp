
/*
    LeetCode 221: Maximal Square

    Pattern: 2D Dynamic Programming
    Approach: Bottom-Up Tabulation

    Time Complexity: O(m * n)
    Space Complexity: O(m * n)

    Self Note:
    1. dp[i][j] stores the largest square side starting at (i,j).
    2. A '0' cell contributes 0.
    3. For '1', use 1 + min(Right, Down, Diagonal).
    4. Traverse backwards because the current state depends on future cells.
    5. Return the square of the maximum side found.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {

        int m = matrix.size(), n = matrix[0].size();

        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        int maxi = 0;

        // Fill DP table backwards
        for(int i = m-1; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {

                if(matrix[i][j] == '1') {

                    // Current square depends on right, down and diagonal
                    dp[i][j] = 1 + min({
                        dp[i][j+1],
                        dp[i+1][j],
                        dp[i+1][j+1]
                    });

                    maxi = max(maxi, dp[i][j]);
                }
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
