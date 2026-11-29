# Decreasing Increasing Pattern

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, generate a sequence following these rules:

- Start with `n` and repeatedly subtract 5 until the number becomes less than or equal to 0.
- Then, repeatedly add 5 until the sequence reaches the original number `n`.

Solve the problem without using loops.

 **Examples:** 

```
Input: n = -16
Output: [-16]
Explanation: Since -16 is less than or equal to 0, no subtraction occurs and the sequence terminates immediately with [-16].
```

```
Input: n = 10
Output: [10, 5, 0, 5, 10]
Explanation: The value decreases by 5 until it reaches 0:10 -> 5 -> 0. Then, 5 is repeatedly added until it returns to 10: 0 -> 5 -> 10.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T02:22:56.751Z  

```cpp
class Solution {
  public:
    void solve(int n , vector<int>&ans){
        ans.push_back(n);
        if(n <= 0){
            return;
        }
        solve(n - 5 , ans);
        ans.push_back(n);
    }
    vector<int> pattern(int n) {
        vector<int>ans;
        solve(n,ans);
        return ans;
       
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/print-pattern3549/1)