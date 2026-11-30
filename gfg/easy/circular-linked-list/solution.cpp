/* Linked List Node Structure
class Node {
    public:
        int data;
        Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    bool isCircular(Node *head) {
        if(head == nullptr){
            return false;
        }
        Node* fast = head;
        Node* slow = head;
        while(fast != nullptr && fast -> next != nullptr){
            slow = slow -> next;
            fast = fast -> next -> next;
            
            if(slow == fast){
                return true;
            }
        }
        return false;
    }
};