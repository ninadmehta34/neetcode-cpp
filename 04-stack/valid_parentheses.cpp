// Valid Parentheses, Stack, Easy
// Pattern: stack; push openers, on a closer check the top matches then pop; valid if the stack ends empty
// Time O(n), Space O(n)
// Tripped on: first time using stack (needed the idea from hints); = instead of == in a condition;
//   st.top() on an empty stack; return st.empty() belongs after the loop

class Solution {
public:
    bool isValid(string s) {
              stack<char> st;
        for (char c : s) {
            if ((c == '(') || (c=='{') || (c=='[')) {
                st.push(c);
            }
            else if (c == ')') {
             if (st.empty() || st.top() != '(') {
                return false;
                }
            st.pop();   
            }
            else if (c=='}') {
            if (st.empty() || st.top() != '{') {
                return false;
            }
            st.pop();
            }
            else if (c==']') {
            if (st.empty() || st.top() != '[') {
                return false;
            }
            st.pop();
            }

            }
        return st.empty();
         
    }
};
