# Count Zeros in Sorted

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array a **rr** of only 0's and 1's. The array is sorted in such a manner that all the 1's are placed first and then they are followed by all the 0's. Find the count of all the 0's.

 **Examples:** 

```
Input: arr[] = [1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0]
Output: 3
Explanation: There are 3 0's in the given array.
``` ```
Input: arr[] = [0, 0, 0, 0, 0]
Output: 5
Explanation: There are 5 0's in the array.
```

## Solution

**Language:** C++  
**Runtime:** 0.06 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T03:35:03.280Z  

```cpp
class Solution {
  public:
    int solve(vector<int> & arr , int low , int high){
        if(low > high) return low;
        int mid = low + (high - low) / 2;
        if(arr[mid] == 0){
            return solve(arr, low , mid - 1) ;
        }
        return solve(arr , mid + 1 , high);
    }
    int countZeroes(vector<int> &arr) {
        return arr.size() - solve(arr , 0 , arr.size() - 1);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/count-the-zeros2550/1)