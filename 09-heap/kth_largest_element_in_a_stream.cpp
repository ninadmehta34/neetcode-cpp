// Kth Largest Element in a Stream, Heap/Class design,Easy
// Pattern: min-heap capped at size k kept as a member; add() pushes, trims
//          while size > k, returns top() (the kth largest).
// Time: O(log k) per add (first add trims more)   Space: O(k)
// Tripped on: heap declared locally inside the constructor (must be a member);
//             member k never assigned (this->k = k/assign parameter to another member); size<k instead of size>k.

class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        //this->k = k;//pass this parameter's value to the member k
        m=k;
        for (int i=0;i<nums.size();i++) {
            pq.push(nums[i]);
        }

    }
    
    int add(int val) {
        pq.push(val);

        while (pq.size()>m) {
            pq.pop();

        }
        return pq.top();
        
    }

    private:
    priority_queue<int, vector<int>, greater <int>> pq;
    int m;
};
