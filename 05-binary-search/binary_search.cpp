// Binary Search, Binary Search, Easy
// Pattern: binary search; halve the range using the middle element (left = mid+1 / right = mid-1)
// Time O(log n), Space O(1)
// Tripped on: computed mid once before the loop instead of inside it (the real bug); then changed the
//   correct mid+1 / mid-1 to mid while debugging, which made it worse

class Solution {
public:
    int search(vector<int>& nums, int target) {
     int left = 0;
     int right = int(nums.size()) - 1;

     while (left<=right) {
        int mid = left + (right - left)/2;
        if (nums[mid]==target) {
            return mid;
        }
        else if (nums[mid]<target) {
            left = mid+1;
        }

        else if (nums[mid] > target) {
            right = mid-1;
        }
     }
     return -1;
    }
};