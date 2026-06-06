class Solution {
public:
    Node* segregate(Node* head) {
        int cnt[3] = {0, 0, 0};
        for (Node* cur = head; cur; cur = cur->next) cnt[cur->data]++;
        Node* cur = head;
        for (int v = 0; v < 3; v++) {
            while (cnt[v]-- > 0) {
                cur->data = v;
                cur = cur->next;
            }
        }
        return head;
    }
};