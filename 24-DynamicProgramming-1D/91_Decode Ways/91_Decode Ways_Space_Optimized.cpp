
/*
    LeetCode 91: Decode Ways

    Pattern: 1D Dynamic Programming
    Approach: Bottom-Up Tabulation

    Time Complexity: O(n)
    Space Complexity: O(n)

    Self Note:
    1. dp[i] stores the number of ways to decode s[0...i].
    2. Single digit: If s[i] != '0', add dp[i-1].
    3. Two digits: If the number lies between 10 and 26, add dp[i-2].
    4. Zero cannot be decoded independently; it must form 10 or 20.
    5. Each state depends on the previous two states.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numDecodings(string s) {

        if(s.empty()) return 0;

        vector<int> dp(s.length(), 0);

        // First character must be non-zero
        if(s[0] >= '1')
            dp[0] = 1;
        else
            return 0;

        for(int i = 1; i < s.length(); i++) {

            // Single-digit decoding
            if(s[i] >= '1') {
                dp[i] = dp[i-1];

                int num = 10*(s[i-1]-'0') + s[i]-'0';

                // Two-digit decoding
                if(s[i-1] >= '1' && num <= 26) {
                    if(i-2 < 0)
                        dp[i]++;
                    else
                        dp[i] += dp[i-2];
                }
            }
            else {
                // Zero must be paired with the previous digit
                int num = 10*(s[i-1]-'0') + s[i]-'0';

                if(s[i-1] >= '1' && num <= 26) {
                    if(i-2 < 0)
                        dp[i]++;
                    else
                        dp[i] = dp[i-2];
                }
            }
        }

        return dp[s.length()-1];
    }
};

int main() {
    Solution obj;
    string s = "226";

    cout << obj.numDecodings(s) << endl; // Output: 3

    return 0;
}
