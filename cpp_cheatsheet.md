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

```
Recursion
null checks BEFORE any p->val / p->left (a null arrow has nothing to read)
A && B: if A is false, B is never evaluated

```

BINARY SEARCH
compute mid INSIDE the loop: mid = left + (right - left) / 2
found → return mid;  too small → left = mid + 1;  too big → right = mid - 1
loop: while (left <= right);  return -1 after the loop

QUEUE / BFS BY LEVELS
queue<TreeNode*> q;  q.push(x)  q.front()  q.pop()  q.empty()  q.size()
read front() FIRST, then pop() (pop returns nothing)
TreeNode* m = q.front(); q.pop();     // m is an arrow to an existing node, not a new one
one level = loop over a FROZEN count:  int size = q.size();  for (k < size) {...}
the counter for levels/minutes goes AFTER that for loop, once per level

2D GRID
rows = grid.size();  cols = grid[0].size();   grid[r][c]
outer loop r < rows, INNER loop c < cols   (mixed up twice: passed on square grids, failed on others)
bounds check BEFORE reading the cell: r<0 || r>=rows || c<0 || c>=cols || grid[r][c] != 1
vector<vector<char>> uses '1'  and  vector<vector<int>> uses 1

GRID DFS (flood fill)
helper function inside the class, grid by reference (&); r and c are per-call copies
sink: grid[r][c] = 0 (or '0') marks visited; then call the 4 neighbors
a call returns to its CALLER, one level at a time
count islands: count++ on a '1' the scan finds, then dfs. dfs that returns int: return 1 + sum of 4 calls

4 NEIGHBORS (BFS or DFS)
int dr[4] = {1, -1, 0, 0};  int dc[4] = {0, 0, 1, -1};
for (int d = 0; d < 4; d++) { int nr = r + dr[d]; int nc = c + dc[d]; ... }

pair<int,int>  p.first  p.second     // two values in one item
q.push({r, c});                       // push a pair
auto [r, c] = q.front();              // names r and c; it is NOT a grid index

HEAP (priority_queue)
priority_queue<int> pq;                                   // max on top
priority_queue<int, vector<int>, greater<int>> pq;        // min on top (memorize the line)
pq.push(x)  pq.top()  pq.pop()  pq.size()  pq.empty()    // top() first, then pop()
push/pop are O(log n), top is O(1)

MY RECURRING SLIPS
if (a = b)  is assignment, use ==       rows vs cols in the inner loop
return none  is not C++, use 0 / -1 / {}      missing ; after push_back(...)

/////Remember below for min-first heap///
using P = pair<int,int>; // from now on, P means pair<int,int>
priority_queue<P, vector<P>, greater<P>> pq;
///////////

