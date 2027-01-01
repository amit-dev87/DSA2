# Check Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**, check whether it is sorted in non-decreasing order. Return true if it is sorted otherwise false.

 **Examples:** 

```
Input: arr[] = [10, 20, 30, 40, 50]
Output: true
Explanation: The given array is sorted.
``` ```
Input: arr[] = [90, 80, 100, 70, 40, 30]
Output: false
Explanation: The given array is not sorted.
```

## Solution

**Language:** C++  
**Runtime:** 0.29 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T08:45:39.193Z  

```cpp
class Solution {
  public:
    bool solve(vector<int>& arr , int n){
        if(n == 1) return true;
        if(arr[n - 1] < arr[n - 2]) return false;
        return solve(arr , n - 1);
    }
    bool isSorted(vector<int>& arr) {
        return solve(arr , arr.size());
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/check-if-an-array-is-sorted0701/1)