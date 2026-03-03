class Solution {
public:
    int countNodesinLoop(struct Node* head) {
        Node *slow = head, *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                int len = 1;
                for (Node* cur = slow->next; cur != slow; cur = cur->next) len++;
                return len;
            }
        }
        return 0;
    }
};