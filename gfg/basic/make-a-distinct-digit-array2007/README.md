# Make Distinct Digit Array

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given an array  **arr[]**  of non-negative integers, find all distinct digits present in the array elements. Return the digits in ascending order.

 **Examples :** 

```
Input: arr[] = [131, 11, 48]
Output: [1, 3, 4, 8]
Explanation: 1, 3, 4, and 8 are only distinct digits that can be extracted from the numbers of the array.

```

```
Input: arr[] = [111, 222, 333, 4444, 666]
Output: [1, 2, 3, 4, 6]
Explanation: 1, 2, 3, 4, and 6 are only distinct digits that can be extracted from the numbers of the array.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T06:04:52.454Z  

```cpp
class Solution {
  public:
    vector<int> distDigit(vector<int>& arr) {
        set<int>st;
        vector<int>ans;
        for(int i : arr){
            if(i == 0){
                st.insert(0);
                continue;
            }
            while(i > 0){
                int d = i % 10;
                st.insert(d);
                i /= 10;
            }
        }
        for(auto i : st){
            ans.push_back(i);
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/make-a-distinct-digit-array2007/1)