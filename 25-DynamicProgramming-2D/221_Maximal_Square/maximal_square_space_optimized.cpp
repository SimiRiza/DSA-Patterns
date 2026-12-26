
/*
    LeetCode 221: Maximal Square

    Pattern: 2D Dynamic Programming
    Approach: Space Optimization using 1D DP (Forward Traversal)

    Time Complexity: O(m * n)
    Space Complexity: O(n)

    Self Note:
    1. dp[j] represents the largest square side ending at current cell.
    2. dp[j] stores Top, dp[j-1] stores Left.
    3. prev stores the previous row's Diagonal value.
    4. For '1', calculate 1 + min(Top, Left, Diagonal).
    5. Track maximum side and return its square as area.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> dp(n, 0);
        int res = 0;

        for(int i = 0; i < m; i++) {

            int prev = 0;

            for(int j = 0; j < n; j++) {

                // Preserve old Top value before updating
                int temp = dp[j];

                if(matrix[i][j] == '1') {

                    // First column can only form a square of side 1
                    if(j == 0) {
                        dp[j] = 1;
                    }
                    else {
                        // Current square = 1 + min(Top, Diagonal, Left)
                        dp[j] = 1 + min({
                            dp[j],
                            prev,
                            dp[j-1]
                        });
                    }
                }
                else {
                    dp[j] = 0;
                }

                res = max(res, dp[j]);

                // Old Top becomes Diagonal for the next cell
                prev = temp;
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
