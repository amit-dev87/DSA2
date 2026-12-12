# Check if Linked List Sorted

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the head of a singly linked list, find whether the given linked list is sorted or not.

 **Note:**  The sorting can either be non-increasing or non-decreasing.

 **Examples:** 

```
Input: head = 1 -> 5 -> 2 -> 9

Output: false
Explanation: The list is neither in non-decreasing order nor in non-increasing order.
```

```
Input: head = 2 -> 3 -> 5 -> 10 -> 15 -> 20 -> 40

Output: true
Explanation: The nodes are arranged in non-decreasing order.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T02:32:40.270Z  

```cpp
/* Structure of linked list Node
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/

class Solution {
  public:
    bool isSorted(Node* head) {
        Node* temp = head;
        bool increasing  = true;
        bool decreasing = true;
        while(temp -> next != nullptr){
            if(temp -> data > temp -> next -> data){
                increasing = false;
            }
            if(temp -> data < temp -> next -> data){
                decreasing = false;
            }
            temp = temp -> next;
        }
       return increasing || decreasing; 
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/is-linked-list-sorted/1)