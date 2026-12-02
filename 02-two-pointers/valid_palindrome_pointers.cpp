// Valid Palindrome,Two Pointers, Easy
// Pattern: clean copy (alnum, lowercase), then two pointers moving inward (left/right)
// Time O(n), Space O(n) 
// Tripped on: return false sat outside the if, so it fired on every
//   first round; `else { return false; }` semicolon placement
class Solution {
public:
    bool isPalindrome(string s) {
    string cleaned = "";
    for (char &ch:s) {
        if(isalnum(ch)) {
            cleaned += tolower(ch);
        }
    
    
      }
    
    int left = 0;
    int right = int(cleaned.size()) - 1;

    while (left<right) {
        if (cleaned.at(left) == cleaned.at(right)) {
            left = left + 1;
            right = right - 1;
            
        }
        else {return false;}

    }
    return true;
    }



};
