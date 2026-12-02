# Delete Middle of Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a singly linked list, delete the middle of the linked list.

Note:

- If there are even nodes, then there would be two middle nodes, we need to delete the second middle element.
- If the input linked list has a single node, then it should return NULL.

 **Examples:** 

```
Input: LinkedList: 1->2->3->4->5
Output: 1->2->4->5
Explanation:

```

```
Input: LinkedList: 2->4->6->7->5->1
Output: 2->4->6->5->1
Explaination:

```

```
Input: LinkedList: 7 
Output: <empty linked list>
Explanation: There was only one node and it was deleted.
```

 **Constraints:** 
1 <= number of nodes <= 105
1 <= node->data <= 109

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T15:15:56.670Z  

```cpp
/* Node Structure
struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
public:
    Node* deleteMid(Node* head) {
        if(head == nullptr || head->next == nullptr){
            return nullptr;
        }

        Node* slow = head;
        Node* fast = head;
        Node* prev = nullptr;

        while(fast != nullptr && fast->next != nullptr){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = slow->next;

        return head;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/delete-middle-of-linked-list/1)