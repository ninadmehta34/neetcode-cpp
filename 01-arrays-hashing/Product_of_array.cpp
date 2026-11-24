// Product of Array Except Self, Arrays & Hashing, Medium
// Pattern: prefix and suffix products (answer[i] = left[i] * right[i], no division)
// Time O(n), Space O(n)
// Tripped on: brute force (skip j == i) hit Time Limit Exceeded; idea of left/right products came
//   from hints, I implemented it; left row wrongly included nums[i]; result vector had no size
// Redo: from this Pattern line only

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left(nums.size(),1);
        left[0] = 1;
        int n = nums.size();
        for (int i=1;i<nums.size();i++) {
            
            left[i] = left[i-1]*nums[i-1]; //
            
        }
        vector<int> right(nums.size(),1);
        right[n-1] = 1;
        for (int j=n-2;j>=0;j--) {
            right[j] = right[j+1]*nums[j+1];
        }
        vector<int> result;
        for (int p=0;p<nums.size();p++) {
            result.push_back(left[p] * right[p]);
        }


        return result;
    }
}; 