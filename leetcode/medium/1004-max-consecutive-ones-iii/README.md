# Max Consecutive Ones III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary array `nums` and an integer `k`, return  *the maximum number of consecutive* `1` *'s in the array if you can flip at most*  `k` `0`'s.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
```

 **Example 2:** 

```
Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
Output: 10
Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

```

 

 **Constraints:** 

- 1 <= nums.length <= 105
- nums[i] is either 0 or 1.
- 0 <= k <= nums.length

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 42.80%)  
**Memory:** 79.4 MB (beats 53.35%)  
**Submitted:** 2026-11-30T03:26:30.987Z  

```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxLength = 0 , l = 0 , r = 0 , zeros = 0;
        while(r < nums.size()){
            if(nums[r] == 0) zeros++;
            while(zeros > k){
                if(nums[l] == 0) zeros--;
                l++;
            }
            if(zeros <= k){
                int length = r - l + 1;
                maxLength = max(maxLength , length);
            }
            r++;
        }
        
        return maxLength;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)