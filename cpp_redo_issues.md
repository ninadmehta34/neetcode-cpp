\# C++ cheat sheet



substr(start, COUNT)        // count, not an end index

s.find('#', i)              // position at or after i

stoi("12")  to_string(12)   // text <-> number

m[key]++                    // creates key with 0 if missing

m.count(key)                // 1 if present, 0 if not

sort(v.rbegin(), v.rend())  // descending

for (auto & p : m)           // p.first = key, p.second = value

return {a, b};             // returns a vector of two ints

Re-do: Group Anagrams,
Issues: 
map: groups as vector<vector<string>>,
sorted word as key, originals as value,
result = vector<vector<string>>  

set.insert(x)                  // sets use insert; push_back is for vectors
vector<int> r(n);              // give it a size before r[i] = ..., or use push_back
if ((a) && (b)) {}             // whole condition in one pair of ( )
s.count(x)                     // O(1) lookup; std::find(begin, end, x) is O(n)
v.at(i)                        // like v[i] but throws a readable error if out of bounds

return                         // leaves the whole function; break leaves only the loop

#include <cctype>              // isalnum(c): letter or digit; tolower(c)

reverse(s.begin(), s.end())    // reverses in place
cout while debugging           // delete before Submit