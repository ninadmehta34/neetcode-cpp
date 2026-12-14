\# C++ cheat sheet



substr(start, COUNT)        // count, not an end index

s.find('#', i)              // position at or after i

stoi("12")  to_string(12)   // text <-> number

m[key]++                    // creates key with 0 if missing

m.count(key)                // 1 if present, 0 if not

sort(v.rbegin(), v.rend())  // descending

for (auto & p : m)           // p.first = key, p.second = value

return {a, b};             // returns a vector of two ints

set.insert(x)                  // sets use insert; push_back is for vectors
vector<int> r(n);              // give it a size before r[i] = ..., or use push_back
if ((a) && (b)) {}             // whole condition in one pair of ( )
s.count(x)                     // O(1) lookup; std::find(begin, end, x) is O(n)
v.at(i)                        // like v[i] but throws a readable error if out of bounds

return                         // leaves the whole function; break leaves only the loop

#include <cctype>              // isalnum(c): letter or digit; tolower(c)

reverse(s.begin(), s.end())    // reverses in place
cout while debugging           // delete before Submit

```
RETURN PLACEMENT: ask "if I find X, is the answer settled?"

YES → return INSIDE the loop, as soon as you find it
      (one match is enough; a default return goes AFTER the loop)
      e.g. Contains Duplicate: found a repeat → return true now
      e.g. Two Sum II: found the pair → return {left+1, right+1} now

NO  → keep a variable (best, count, total), update it inside the loop,
      return it AFTER the loop (you need to check everything first)
      e.g. Longest Consecutive: best = max(best, length); return best at the end

The default return after the loop is there for when the loop ends with no hit. That's return false; after Contains Duplicate's loops, and return {}; after Two Sum II's loop.
```

stack<char> st;  push(x)  top()  pop()  empty()    // check empty() before top()
==  compares,  =  assigns   (if (c = 'a') is always true)

TreeNode* root : an arrow to a node.  root->left  root->right  root->val.  nullptr = no node
tree recursion: base case (root == nullptr), do the work for this node, recurse on left and right



```
RECURSION (trees, DFS, anything that calls itself)
1. BASE CASE: what is the answer for the smallest/empty input? (nullptr tree: depth 0; empty vector: sum 0)
2. TRUST: assume the recursive call already returns the correct answer for the smaller piece.
   Don't trace into it.
3. COMBINE: given those correct answers, what is the answer for THIS node/step?
   (maxDepth: 1 + max(left, right).  sum: v[i] + sum(rest).)
Use the returned values when the answer is built from them (depth, sum).
Ignore them when the work is done in place (invertTree swaps, then recurses).

```