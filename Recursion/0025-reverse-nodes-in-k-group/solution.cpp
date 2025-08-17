/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int Getlength(ListNode*head){
        int Len=0;
        ListNode*Temp=head;
        while(Temp!=NULL){ 
            Len++;
            Temp=Temp->next;
        }
        return Len;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
      if(head==NULL){
        return head;
      }  
        if(head->next==NULL){
            return head;
        }
   int Len = Getlength(head);
   if(k>Len){
    return head;
   }
   ListNode* prev= NULL;
    ListNode* curr=head;
    ListNode* nextnode=curr->next;
    int pos=0;
    while(pos<k){
        nextnode=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextnode;
        pos++;
        
    }
        
    ListNode*Recursionans=NULL;
    if(nextnode!= NULL){
        Recursionans=reverseKGroup(nextnode,k);
        head->next=Recursionans;
    
    }
    return prev;

}
    
};