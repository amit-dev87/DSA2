# 1 to n Without Loop

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a positive integer, print numbers from 1 to without using loops.

Implement the function **printTillN()** to print the numbers from 1 to as space-separated integers.

 **Examples** 

```
Input: n = 5
Output: 1 2 3 4 5
Explanation: We need to print numbers from 1 to 5.
``` ```
Input: n = 10
Output: 1 2 3 4 5 6 7 8 9 10
Explanation: We need to print numbers from 1 to 10.
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T03:05:11.757Z  

```cpp
class Solution {
  public:
    void printTillN(int n) {
        if(n == 0){
            return ;
        }
        printTillN(n-1);
        cout<<n<<" ";
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/print-1-to-n-without-using-loops3621/1)