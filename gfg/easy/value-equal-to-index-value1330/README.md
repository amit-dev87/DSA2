# Value Equal to Position

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array  **arr[]**, find the elements whose value is equal to the position where they appear.

 **Note:** There can be more than one element in the array which have the same value as its position. You need to include the position of every such element.

 **Examples:** 

```
Input: arr[] = [15, 2, 45, 4, 7]
Output: [2, 4]
Explanation: Here, arr[2] = 2 exists here and arr[4] = 4 exists.
``` ```
Input: arr[] = [1]
Output: [1]
Explanation: Here arr[1] = 1 exists.
```

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T12:57:11.256Z  

```cpp
class Solution {
  public:
    vector<int> valEqualToPos(vector<int>& arr) {
        vector<int>ans;
        for(int i = 1 ; i <= arr.size() ; i++){
            if(arr[i - 1] == i){
                ans.push_back(i);
            }
        }
      return ans;  
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/value-equal-to-index-value1330/1)