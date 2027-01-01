# Sum of Digits

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Sum of Digits
Easy
0/40
Average time to solve is 15m
11 upvotes
Asked in companies
## Problem statement
Send feedback

Ninja is given an integer ‘N’. One day Ninja decides to do the sum of all digits and replace the ‘N’ with the sum of digits until it becomes less than 10. Ninja wants to find what will be the value of ‘N’ after applying this operation.

Help Ninja in finding out this value.

Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= ‘T’ <= 11
1 <= ‘N’ <= 10 ^ 9

Time Limit: 1 sec.

```
 **Sample Input 1:** ```
2
3
10

``` **Sample Output 1:** ```
3
1

``` **Sample Explanation:** ```
For the first test case:-
3 is less than 10. Hence we cannot apply the operation.
Thus answer is 3.

For the second test case:-
N = 10
Replace N with 1 + 0 = 1
N = 1
1 is less than 10. Hence we cannot apply the operation.
Thus answer is 1.

``` **Sample Input 2:** ```
2
13
14

``` **Sample Output 2:** ```
4
5

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2027-01-01T08:25:48.361Z  

```cpp
#include <bits/stdc++.h> 
int sumofDigits(int n)
{
	if(n < 10) return n;

	return sumofDigits((n % 10) + sumofDigits(n/10));
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/sum-of-digits_1464021?leftPanelTabValue=SUBMISSION)