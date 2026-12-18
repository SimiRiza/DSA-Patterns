
/*
    LeetCode 91: Decode Ways

    Pattern: 1D Dynamic Programming
    Approach: Top-Down Memoization with Take / Combine Choices

    Time Complexity: O(n)
    Space Complexity: O(n) for DP + recursion stack

    Self Note:
    1. helper(idx) returns the number of ways to decode the string from idx onward.
    2. Take choice: Decode the current digit independently and move one step.
    3. Combine choice: Decode two digits together (10 to 26) and move two steps.
    4. A zero cannot be decoded independently.
    5. dp[idx] stores the number of decoding possibilities from that index.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int helper(string s, int idx, vector<int>& dp) {

        // Reached the end: one valid decoding
        if(idx == s.length())
            return 1;

        // Return previously calculated result
        if(dp[idx] != -1)
            return dp[idx];

        // Last character must be non-zero
        if(idx == s.length()-1) {
            if(s[idx] >= '1')
                return 1;
            else
                return 0;
        }

        int take = 0, combine = 0;

        // Decode current digit independently
        if(s[idx] >= '1') {
            take = helper(s, idx+1, dp);
        }

        // Decode current and next digits together
        int num = (s[idx]-'0')*10 + (s[idx+1]-'0');

        if(num <= 26 && num > 0 && s[idx] != '0') {
            combine = helper(s, idx+2, dp);
        }

        // Store total decoding possibilities
        return dp[idx] = take + combine;
    }

    int numDecodings(string s) {

        if(s.empty()) return 0;

        vector<int> dp(s.length()+1, -1);

        return helper(s, 0, dp);
    }
};

int main() {
    Solution obj;
    string s = "226";

    cout << obj.numDecodings(s) << endl; // Output: 3

    return 0;
}
