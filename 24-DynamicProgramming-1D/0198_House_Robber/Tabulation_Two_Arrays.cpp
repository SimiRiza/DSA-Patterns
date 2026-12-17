
/*
    LeetCode 198: House Robber

    Pattern: 1D Dynamic Programming
    Approach: Tabulation using two DP arrays

    Time Complexity: O(n)
    Space Complexity: O(n)

    Self Note:
    1. yes[i] = Maximum money if we rob house i.
    2. no[i] = Maximum money if we skip house i.
    3. If we rob current house, previous house must be skipped.
    4. If we skip current house, previous house can be robbed or skipped.
    5. Never rob two adjacent houses.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {

        if(nums.empty()) return 0;

        vector<int> yes(nums.size());
        vector<int> no(nums.size());

        // Base case: Rob the first house or skip it
        yes[0] = nums[0];
        no[0] = 0;

        if(nums.size() == 1) return nums[0];

        for(int i = 1; i < nums.size(); i++) {

            // Rob current house: previous house must be skipped
            yes[i] = no[i-1] + nums[i];

            // Skip current house: take the best previous result
            no[i] = max(yes[i-1], no[i-1]);
        }

        // Choose the maximum of robbing or skipping the last house
        return max(yes[nums.size()-1], no[nums.size()-1]);
    }
};

int main() {
    Solution obj;
    vector<int> nums = {2, 7, 9, 3, 1};

    cout << obj.rob(nums) << endl; // Output: 12
    return 0;
}
