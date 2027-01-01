# Nth Fibonacci Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Nth Fibonacci Number
Easy
0/40
590 upvotes
Asked in companies
## Problem statement
Send feedback

The n-th term of Fibonacci series F(n), where F(n) is a function, is calculated using the following formula -

```
    F(n) = F(n - 1) + F(n - 2), 
    Where, F(1) = 1, F(2) = 1

```

Provided ***'n'** * you have to find out the n-th Fibonacci Number. Handle edges cases like when 'n' = 1 or 'n' = 2 by using conditionals like if else and return what's expected.

```
"Indexing is start from 1"

```

 **Example :** ```
Input: 6

Output: 8

Explanation: The number is ‘6’ so we have to find the “6th” Fibonacci number.
So by using the given formula of the Fibonacci series, we get the series:    
[ 1, 1, 2, 3, 5, 8, 13, 21]
So the “6th” element is “8” hence we get the output.

```
Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1:** ```
6

```

 **Sample Output 1:** ```
8

```

 **Explanation of sample input 1 :** ```
The number is ‘6’ so we have to find the “6th” Fibonacci number.
So by using the given formula of the Fibonacci series, we get the series:    
[ 1, 1, 2, 3, 5, 8, 13, 21]
So the “6th” element is “8” hence we get the output.

```

 **Expected time complexity :** ```
The expected time complexity is O(n).

```

 **Constraints:** ```
1 <= 'n' <= 10000     
Where ‘n’ represents the number for which we have to find its equivalent Fibonacci number.

Time Limit: 1 second

```

## Solution

**Language:** JavaScript  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2027-01-01T03:03:26.528Z  

```js
function findNthFibonacci(n) {
    if (n == 1) {
        return 1;
    }
    if(n == 0){
        return 0;
    }
    return findNthFibonacci(n - 1) + findNthFibonacci(n - 2);
}

module.exports.findNthFibonacci = findNthFibonacci;
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/nth-fibonacci-number_74156?leftPanelTabValue=SUBMISSION)