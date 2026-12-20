// K Closest Points to Origin, Heap, Medium
// Pattern: min-heap of {squared distance, index}; pop k times and
//          push points[index] into the result. No sqrt needed.
// Time: O(n log n)   Space: O(n)
// Tripped on: max-heap vs min-heap (want smallest on top); push_back(pq)
//             instead of points[idx]; declaring the priority_queue syntax
//             (use `using P = pair<int,int>;`).

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        priority_queue< pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>> > pq;
        vector<vector<int>>result; 
        for (int i=0;i<points.size();i++) {
            int distance = points[i][0]*points[i][0] + points[i][1]*points[i][1];
            pq.push({distance,i});
        }

        for (int j=0;j<k;j++) {
            pair<int,int> m = pq.top();
            pq.pop();
            result.push_back(points[m.second]);

        }

        return result;
    }
};
