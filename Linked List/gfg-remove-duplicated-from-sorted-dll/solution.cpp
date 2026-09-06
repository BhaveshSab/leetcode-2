class Solution {
public:
    Node* removeDuplicates(Node* head) {
        Node* cur = head;
        while (cur && cur->next) {
            if (cur->data == cur->next->data) {
                Node* dup = cur->next;
                cur->next = dup->next;
                if (dup->next) dup->next->prev = cur;
                delete dup;
            } else {
                cur = cur->next;
            }
        }
        return head;
    }
};