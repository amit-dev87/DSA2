# Generate Parentheses

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given `n` pairs of parentheses, write a function to *generate all combinations of well-formed parentheses*.

 

Original
C++
 **Example 1:** 

```
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]

```

 **Example 2:** 

```
Input: n = 1
Output: ["()"]

```

 

 **Constraints:** 

- `1 <= n <= 8`

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 19.09%)  
**Memory:** 15.6 MB (beats 42.93%)  
**Submitted:** 2027-01-02T12:51:29.440Z  

```cpp
class Solution {
public:
    void solve(vector<string> & a , int n , int oc , int cc , string s){
        if(oc == n && cc == n){
            a.push_back(s);
            return;
        }
        if(oc < n){
            solve(a , n , oc + 1 , cc , s + "(");
        }
        if(cc < oc){
            solve(a , n , oc , cc + 1 , s + ")");
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        int oc = 0 , cc = 0;
        solve(ans , n , oc , cc , "");
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/generate-parentheses/)