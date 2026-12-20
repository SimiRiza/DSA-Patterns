
/*
    LeetCode 62: Unique Paths

    Pattern: 2D Dynamic Programming
    Approach: Space Optimization using Two 1D Arrays

    Time Complexity: O(m * n)
    Space Complexity: O(n)

    Self Note:
    1. dp[j] represents the current row's path count.
    2. temp[j] stores the previous row's path count.
    3. Current cell = Top (temp[j]) + Left (dp[j-1]).
    4. After processing each row, update temp = dp.
    5. Two 1D arrays replace the original 2D DP matrix.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {

        // Initialize first row with 1
        vector<int> dp(n, 1);
        vector<int> temp(n, 0);

        for(int i = 0; i < m; i++) {
            for(int j = 1; j < n; j++) {

                // Current paths = Top + Left
                dp[j] = temp[j] + dp[j-1];
            }

            // Store current row for the next iteration
            temp = dp;
        }

        return dp[n-1];
    }
};

int main() {
    Solution obj;

    int m = 3, n = 7;

    cout << obj.uniquePaths(m, n) << endl; // Output: 28

    return 0;
}
