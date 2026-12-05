
/*
    Pattern:
    Two Pointers | In-place Array Modification

    Approach:
    - insert_ptr tracks the position where the next unique
      element should be placed.
    - dup_ptr traverses the array.
    - If the current element differs from the previous element,
      it is unique and gets placed at insert_ptr.
    - Return insert_ptr as the number of unique elements.

    Time Complexity: O(n)
    Space Complexity: O(1)

    Self Note:
    1. Start insert_ptr at 1 because the first element is
       always unique when the array is non-empty.
    2. Compare nums[dup_ptr] with nums[dup_ptr - 1].
    3. Return insert_ptr, NOT insert_ptr + 1.
    4. Handle an empty array separately to avoid invalid access.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        // Handle the empty array
        if(nums.empty()) return 0;

        // First element is already unique
        int insert_ptr = 1;

        // Traverse the array to find new unique elements
        for(int dup_ptr = 1; dup_ptr < nums.size(); dup_ptr++) {

            // A different element means we found a new unique value
            if(nums[dup_ptr] != nums[dup_ptr - 1]) {

                // Place the unique element at the next available position
                nums[insert_ptr] = nums[dup_ptr];

                // Move the insertion pointer forward
                insert_ptr++;
            }
        }

        // Number of unique elements
        return insert_ptr;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 1, 2, 2, 3, 4, 4};

    int k = obj.removeDuplicates(nums);

    cout << "Unique count: " << k << endl;
    cout << "Modified array: ";

    // Only the first k elements are relevant
    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
