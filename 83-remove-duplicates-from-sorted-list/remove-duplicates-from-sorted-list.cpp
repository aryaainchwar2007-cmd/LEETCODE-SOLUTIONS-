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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return head;
        }
        
        ListNode *p = head->next;
        ListNode *q = head;
        while(p != nullptr){
            if(q->val == p->val){
                ListNode *temp = p;
                q->next = temp->next;
                p = p->next;
                delete temp;
            }else{
                p = p->next;
                q = q->next;
            }
        }
        return head;
    }
};