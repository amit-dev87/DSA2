# Replace All ?'s to Avoid Consecutive Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s` containing only lowercase English letters and the `'?'` character, convert  **all** the `'?'` characters into lowercase letters such that the final string does not contain any  **consecutive repeating** characters. You  **cannot** modify the non `'?'` characters.

It is  **guaranteed** that there are no consecutive repeating characters in the given string  **except** for `'?'`.

Return  *the final string after all the conversions (possibly zero) have been made*. If there is more than one solution, return  **any of them**. It can be shown that an answer is always possible with the given constraints.

 

Original
C++
 **Example 1:** 

```
Input: s = "?zs"
Output: "azs"
Explanation: There are 25 solutions for this problem. From "azs" to "yzs", all are valid. Only "z" is an invalid modification as the string will consist of consecutive repeating characters in "zzs".

```

 **Example 2:** 

```
Input: s = "ubv?w"
Output: "ubvaw"
Explanation: There are 24 solutions for this problem. Only "v" and "w" are invalid modifications as the strings will consist of consecutive repeating characters in "ubvvw" and "ubvww".

```

 

 **Constraints:** 

- 1 <= s.length <= 100
- s consist of lowercase English letters and '?'.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 28.23%)  
**Memory:** 8.4 MB (beats 28.23%)  
**Submitted:** 2026-12-08T03:37:16.540Z  

```cpp
class Solution {
public:
    string modifyString(string s) {
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == '?'){
                for(char ch = 'a'; ch <= 'c'; ch++){
                    if((i == 0 || s[i-1] != ch) && (i == s.size()-1 || s[i+1] != ch)){
                        s[i] = ch;
                        break;
                    }

                }
            }
        }
        return s;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/replace-all-s-to-avoid-consecutive-repeating-characters/)