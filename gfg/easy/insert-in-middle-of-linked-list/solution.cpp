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