// Valid Palindrome, Two Pointers, Easy
// Pattern: clean copy (alnum, lowercase) + reverse + compare
// Time O(n), Space O(n)
// Tripped on: "isalnum" for checking alphanumeric, lower(string) for lowercase,started cleaned as " " instead of ""; compared the reversed copy with the original s instead of cleaned
// Redo: two-pointer version (O(1) extra space), with one marker at each end moving inward

class Solution {
public:
    bool isPalindrome(string s) {
      string cleaned = "";
      for (char &ch:s) {
        if(isalnum(ch)) {
            cleaned += tolower(ch);
        }
    
      }
      string c = cleaned;
      reverse(c.begin(), c.end());
      cout << c << endl;

    return cleaned == c;
    }