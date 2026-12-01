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