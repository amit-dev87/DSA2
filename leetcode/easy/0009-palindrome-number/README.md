# Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

Original
C++
 **Example 1:** 

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

 **Example 2:** 

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

 **Example 3:** 

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

 

 **Follow up:** Could you solve it without converting the integer to a string?

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 96.97%)  
**Memory:** 8.5 MB (beats 79.99%)  
**Submitted:** 2026-12-18T04:11:23.616Z  

```cpp
class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){return false;}
        double rem,rev=0;
        int a=x;
        while(x!=0){
            rem=x%10;
            rev= 10*rev +rem;
            x/=10;
        }
        if (a==rev){
            return true;
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)