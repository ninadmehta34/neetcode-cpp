// Kth Largest Element in an Array, Heap, Medium
// Pattern: min-heap capped at size k. Push each number; if size > k, pop the
//          smallest. The top of the k largest is the kth largest.
// Time: O(n log k)   Space: O(k)
// Tripped on: first version popped k-1 times from a max-heap of all n numbers
//             (O(n log n)); while-condition never ran; front() vs top();
//              i>k off by one.

class Solution {
public:

    
    int findKthLargest(vector<int>& nums, int k) {
      priority_queue<int, vector<int>, greater <int>> n;

      for (int i=0;i<nums.size();i++) {
        n.push(nums[i]);

        if (i>=k) {
            n.pop();
        }
        
      }
      return n.top();

    }
};
