// Two Sum II - Input Array Is Sorted, Two Pointers, Medium
// Pattern: two pointers on a sorted array; sum too big -> right--, too small -> left++
// Time O(n), Space O(1)
// Tripped on: push_back takes one argument; loop never ended after finding the pair (return {left+1, right+1}
//   inside the else); return placement; answer is 1-based
// Redo: only if the pointer rules aren't clear

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       int left = 0;
       int right = int(numbers.size())-1;

       while(left < right) {
        if (numbers.at(left)+numbers.at(right) > target) {
            right --;
        }
        else if (numbers.at(left)+numbers.at(right) < target) {
            left++;
        }
        else  {
        return {left + 1, right + 1};
        }
        
       }
       return {}; 
    }
};