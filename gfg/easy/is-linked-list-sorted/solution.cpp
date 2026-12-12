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