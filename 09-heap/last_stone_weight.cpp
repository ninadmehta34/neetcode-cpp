// Last Stone Weight, Heap / Priority Queue, Easy
// Pattern: max-heap. Pop the two biggest, push back the difference if
//          they differ; repeat until <= 1 stone is left.
// Time: O(n log n)   Space: O(n)
// Tripped on: mixed up vector and heap calls after pushing into pq (no need to touch vector post pushing)

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        int size = stones.size();
    

        for (int i=0;i<size;i++) {
            pq.push(stones[i]);
        }

        while(pq.size()>1) {
           int m = pq.top();
           pq.pop();
           int n = pq.top();
           pq.pop();

           if (m!=n) {
            pq.push(m-n);
           }

        }

        if (pq.empty()) {
            return 0;
        }

        return pq.top();

        
    }
};
