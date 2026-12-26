
/*
    LeetCode 221: Maximal Square

    Pattern: 2D Dynamic Programming
    Approach: Bottom-Up Tabulation (Forward Traversal)

    Time Complexity: O(m * n)
    Space Complexity: O(m * n)

    Self Note:
    1. dp[i][j] stores the largest square side ending at (i,j).
    2. A '0' cell contributes 0.
    3. For '1', calculate 1 + min(Top, Left, Diagonal).
    4. First row and column can only form squares of side 1.
    5. Track the maximum side and return its square as area.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int res = 0;

        // Traverse from top-left to bottom-right
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(matrix[i][j] == '1') {

                    // Current square depends on top, left and diagonal
                    if(i >= 1 && j >= 1) {
                        dp[i][j] = 1 + min({
                            dp[i-1][j],
                            dp[i-1][j-1],
                            dp[i][j-1]
                        });
                    }
                    else {
                        dp[i][j] = 1;
                    }

                    res = max(res, dp[i][j]);
                }
            }
        }

        return res * res;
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
