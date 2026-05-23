class Solution {
public:
    void deleteAllOccurOfX(struct Node** head_ref, int x) {
        Node* cur = *head_ref;
        while (cur) {
            Node* nxt = cur->next;
            if (cur->data == x) {
                if (cur->prev) cur->prev->next = cur->next;
                else *head_ref = cur->next;
                if (cur->next) cur->next->prev = cur->prev;
                delete cur;
            }
            cur = nxt;
        }
    }
};