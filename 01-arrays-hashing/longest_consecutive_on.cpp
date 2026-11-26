// Longest Consecutive Sequence, Arrays & Hashing, Medium
// Pattern: hash set; only walk upward from numbers where x - 1 is not in the set (run starts)
// Time O(n), Space O(n)
// remember: adding elements to a set using insert. will automatically delete the duplicates. 
// Tripped on: did NOT come up with this alone. The start-of-run idea and the code skeleton came
//   from hints; I filled in the blanks. Mistakes: push_back on a set (use insert), used find
//   instead of s.count, and idea of best and returning it. 
// Redo: from this Pattern line only


class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int> s;
    for (int i = 0; i < nums.size(); i++) {
        s.insert(nums.at(i));
    }
    int best = 0; 
    //PTR: insert automatically deletes the duplicates
    for (int p:s) {
        int length = 1;
        int cur = p;
        if (s.count(p-1)==0) {
            while(s.count(cur+1)!=0) {
                length ++;
                cur++;
            }
            best = max(best,length); 

        }
       
    }
    return best;

    }
};