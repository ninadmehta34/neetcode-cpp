// Encode and Decode Strings, Arrays & Hashing, Medium
// Pattern: length-prefix encoding ("4#neet4#code"); read the length, then jump that many chars
// Time O(N), Space O(N)   (N = total characters across all strings)
// Tripped on: spent 2 hours alone and gave up; read the solution, then rewrote from memory.
// Mistakes: substr(i, j-1) instead of substr(i, j-i) (second arg is a count, not an index);
// Redo: blind in 2-3 days

class Solution {
public:

    string encode(vector<string>& strs) {

        string result = "";
        for (string &w : strs) {
            result += to_string(w.size()) + "#" + w;
        }
        cout << result;
        return result;


    }
    
    vector<string> result;

    vector<string> decode(string s) {
    
    vector<string> result;
    int i = 0;
    while(i < s.size()) {
        int j = s.find('#',i); //find index at which '#' occurs after i
        int length = stoi(s.substr(i,j-i)); //index at which length of word occurs
        string word = s.substr(j+1, length); //find substr from j+1 to length of word
        result.push_back(word);
        i = j + 1 + length; //next starting index of i


    }

        return result;
    }
    
};
