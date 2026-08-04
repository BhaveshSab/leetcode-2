class Solution {
public:
    ListNode* plusOne(ListNode* head) {
        ListNode* notNine = nullptr;
        for (ListNode* cur = head; cur; cur = cur->next)
            if (cur->val != 9) notNine = cur;
        if (!notNine) return new ListNode(1, head);
        notNine->val++;
        for (ListNode* cur = notNine->next; cur; cur = cur->next) cur->val = 0;
        return head;
    }
};