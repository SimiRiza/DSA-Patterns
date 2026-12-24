
/*
    LeetCode 221: Maximal Square

    Pattern: 2D Dynamic Programming
    Approach: Space Optimization using 1D DP

    Time Complexity: O(m * n)
    Space Complexity: O(n)

    Self Note:
    1. dp[j] stores the square side starting at the current cell.
    2. dp[j+1] represents Right and dp[j] represents Down.
    3. prev stores the previous row's diagonal value.
    4. For '1', calculate 1 + min(Right, Down, Diagonal).
    5. Track the maximum side and return its square.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {

        int m = matrix.size(), n = matrix[0].size();

        vector<int> dp(n+1, 0);

        int maxi = 0;

        // Traverse backwards
        for(int i = m-1; i >= 0; i--) {

            int prev = 0;

            for(int j = n-1; j >= 0; j--) {

                // Preserve old Down value before updating
                int down = dp[j];

                if(matrix[i][j] == '1') {

                    // Right = dp[j+1], Down = down, Diagonal = prev
                    dp[j] = 1 + min({dp[j+1], down, prev});

                    maxi = max(maxi, dp[j]);
                }
                else {
                    dp[j] = 0;
                }

                // Old Down becomes the diagonal for next cell
                prev = down;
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
