class Solution {
public:
    Node* constructDLL(vector<int>& arr) {
        if (arr.empty()) return nullptr;
        Node* head = new Node(arr[0]);
        Node* cur = head;
        for (int i = 1; i < arr.size(); i++) {
            Node* node = new Node(arr[i]);
            node->prev = cur;
            cur->next = node;
            cur = node;
        }
        return head;
    }
};