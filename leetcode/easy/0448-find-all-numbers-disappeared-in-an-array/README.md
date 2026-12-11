# Find All Numbers Disappeared in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` of `n` integers where `nums[i]` is in the range `[1, n]`, return  *an array of all the integers in the range*  `[1, n]`  *that do not appear in*  `nums`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [4,3,2,7,8,2,3,1]
Output: [5,6]

```

 **Example 2:** 

```
Input: nums = [1,1]
Output: [2]

```

 

 **Constraints:** 

- n == nums.length
- 1 <= n <= 105
- 1 <= nums[i] <= n

 

 **Follow up:**  Could you do it without extra space and in `O(n)` runtime? You may assume the returned list does not count as extra space.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 94.87%)  
**Memory:** 52.8 MB (beats 91.24%)  
**Submitted:** 2026-12-11T06:16:45.504Z  

```cpp
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
      vector<int>result;
      for(int i = 0 ; i < nums.size(); i++){
        int idx = abs(nums[i]) - 1;
        nums[idx] = -abs(nums[idx]);
      }
      for(int i = 0 ; i < nums.size(); i++){
        if(nums[i] > 0){
            result.push_back(i + 1);
        }
      }
      return result;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/)