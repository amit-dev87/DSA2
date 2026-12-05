/* Structure of Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> solve(vector<int>&ans , Node* root){
        if(root == nullptr){
            return ans;
        }
        ans.push_back(root -> data);
        solve(ans , root -> left);
        solve (ans, root -> right);
        return ans;
    }
    vector<int> preOrder(Node* root) {
        vector<int>ans;
        if(root == nullptr){
            return ans;
        }
        solve(ans , root);
        return ans;
        
    }
};