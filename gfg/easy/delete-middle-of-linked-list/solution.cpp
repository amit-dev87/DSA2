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