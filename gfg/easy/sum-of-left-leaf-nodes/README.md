# Sum of Left Leaf Nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a Binary Tree, return the sum of all left leaf node **.** A left leaf node is a node that is the left child of its parent and does not have any left or right child.

 **Examples:** 

```
Input: root = [1, 2, 3]
 
Output: 2
Explanation: The leaf nodes of the tree are 2 and 3. The only left leaf node is 2. Hence, the required sum is 2.
```

```
Input: root = [1, 2, 3, 4, 5, N, 8, 7, 2, N, N, 6, 9]

Output: 13
Explanation: The leaf nodes of the tree are 7, 2, 5, 6, and 9. The left leaf nodes are 7 and 6. Therefore, the required sum is: 7 + 6 = 13.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T03:45:22.155Z  

```cpp
/* Definition for Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int leftLeavesSum(Node *root) {
        int sum = 0;
        if(root == nullptr){
            return sum;
        }
        if(root -> left != nullptr && root -> left -> left == nullptr && root -> left -> right == nullptr){
            sum += root -> left -> data;
        }
        sum += leftLeavesSum(root -> left);
        sum += leftLeavesSum(root -> right);
        return sum;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-of-left-leaf-nodes/1)