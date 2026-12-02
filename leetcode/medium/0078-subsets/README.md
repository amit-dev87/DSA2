# Subsets

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` of  **unique**  elements, return  *all possible*   *subsets*   *(the power set)*.

The solution set  **must not**  contain duplicate subsets. Return the solution in  **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [[],[0]]

```

 

 **Constraints:** 

- 1 <= nums.length <= 10
- -10 <= nums[i] <= 10
- All the numbers of nums are unique.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.2 MB (beats 28.58%)  
**Submitted:** 2026-12-02T04:12:32.851Z  

```cpp
class Solution {
public:
    vector<vector<int>>ans;
    vector<int>subset;
    void solve(vector<int>&nums , int start){
        ans.push_back(subset);
        for(int i = start ; i < nums.size() ; i++){
            subset.push_back(nums[i]);
            solve(nums ,i + 1);
            subset.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        solve(nums , 0);
        return  ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsets/)