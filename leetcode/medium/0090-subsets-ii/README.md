# Subsets II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` that may contain duplicates, return  *all possible*   *subsets** (the power set)*.

The solution set  **must not**  contain duplicate subsets. Return the solution in  **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,2]
Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [[],[0]]

```

 

 **Constraints:** 

- 1 <= nums.length <= 10
- -10 <= nums[i] <= 10

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 37.50%)  
**Memory:** 10.9 MB (beats 26.39%)  
**Submitted:** 2026-12-01T03:35:41.782Z  

```cpp
class Solution {
public:
    vector<vector<int>>ans;
    vector<int>subset;
    void solve(vector<int>&nums , int start){
        ans.push_back(subset);
        for(int i = start ; i < nums.size() ; i++){
            if(i > start && nums[i] == nums[i - 1]){
                continue;
            }
            subset.push_back(nums[i]);
            solve(nums , i + 1);
            subset.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());

        solve(nums , 0);

        return ans;
        
      
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsets-ii/)