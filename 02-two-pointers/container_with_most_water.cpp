// Container With Most Water, Two Pointers, Medium
// Pattern: two pointers at both ends; area = width * shorter height; always move the pointer on the shorter line
// Time O(n), Space O(1)
// Tripped on: couldn't see which pointer to move (needed the hint: moving the taller one can never help
// because the shorter line caps the height); right-- sat outside the if, so both pointers moved on one round
// (needed else). Wrote the code myself from the rule
// Redo: from this Pattern line only

class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = int(heights.size())-1;
        int best = 0;
        int area = 0;
        while (left < right) {
            area = (right - left) * min(heights[left], heights[right]);
            best = max(best, area);
            if (heights[left] < heights[right]) {
                left++;

            }
            else {
            right--;
            }
        }
        return best;
        
    }
};