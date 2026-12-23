# Reverse String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string **s**, reverse the string.

 **Examples:** 

```
Input: s = "Geeks"
Output: "skeeG"

``` ```
Input: s = "for"
Output: "rof"
``` ```
Input: s = "a"
Output: "a"
```

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:35:31.446Z  

```cpp
class Solution {
  public:
    string reverseString(string& s) {
        int i = 0 , j = s.size() - 1;
        while(i <= j){
            swap(s[i] , s[j]);
            i++;
            j--;
        }
        return s;
        
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/reverse-a-string/1)