// Daily Temperatures, Stack, Medium
// Pattern: stack of indices of days still waiting for a warmer day;
//   pop while today is warmer, answer[popped] = i - popped
// Time O(n), Space O(n)
// Tripped on: stack of values instead of indices; no brute force written;
//   wrote answer to result[i] instead of result[popped]; needed the idea and
//   four execution points from guidance.

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        int size = temperatures.size();
        vector<int> result(size,0);      
        
        for (int i=0;i<temperatures.size();i++) {
            while((!st.empty()) && (temperatures[i]>temperatures[st.top()])) {
                int m = st.top();
                st.pop();
                result[m]=i-m;    
            }
            st.push(i);
        }
        return result;
    }
};