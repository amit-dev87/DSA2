# Insert at Middle of Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the head of a Singly Linked List and a value x. Insert the key in the middle of the linked list.

 **Examples :** 

```
Input: 1->2->4, x = 3
Output: 1->2->3->4
Explanation: 

```

```
Input: 10->20->40->50, x = 30
Output: 10->20->30->40->50
Explanation: 

```

 **Constraints:** 
0 ≤ number of nodes ≤ 105
0 ≤ node->data, x ≤ 103

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T03:51:06.039Z  

```cpp
/* Strucutre of a link list node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node *insertInMiddle(Node *head, int x) {
        Node* newNode = new Node(x);
        if(head == nullptr){
            return newNode;
        }
        Node* prev = nullptr;
        Node* fast = head;
        Node* slow = head;
        while(fast != nullptr && fast -> next != nullptr){
            prev = slow;
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        
        if(fast == nullptr){

            prev->next = newNode;
            newNode->next = slow;
        }
        else{
                    
            newNode -> next = slow -> next;
            slow -> next = newNode;
        }
        
        return head;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/insert-in-middle-of-linked-list/1)