
/*
    Pattern:
    Two Pointers

    Approach:
    - dup_ptr skips all occurrences of the current element.
    - insert_ptr tracks the position where the next unique
      element should be placed.
    - Copy the next unique element to insert_ptr.
    - Return the number of unique elements.

    Time Complexity: O(n)
    Space Complexity: O(1)

    Self Note:
    1. Array is sorted, so duplicates are always adjacent.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int insert_ptr = 0;
        int dup_ptr = 0;

        while(dup_ptr < nums.size()){

        // Skip all duplicate occurrences of the current element
        while(dup_ptr + 1 < nums.size() &&
            nums[dup_ptr] == nums[dup_ptr + 1]){
            dup_ptr++;
        }

        // Move to the next element after the duplicate group
        dup_ptr++;

        // If another unique element exists, place it next
        if(dup_ptr < nums.size()){
            insert_ptr++;
            nums[insert_ptr] = nums[dup_ptr];
        }
    }
            return insert_ptr + 1;
        }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 1, 2, 2, 3};

    int k = obj.removeDuplicates(nums);

    cout << "Unique count: " << k << endl;
    cout << "Array: ";

    for(int i = 0; i < k; i++){
        cout << nums[i] << " ";
    }

    cout << endl;
    return 0;
}
