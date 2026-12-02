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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }
        int size = 0;
        ListNode *temp = head;
        while(temp != nullptr){
            size++;
            temp = temp->next;
        }

        k = k % size;

        while(k--){
            ListNode *p = head;
            ListNode *q = head;
            while(p->next != nullptr){
                q = p;
                p = p->next; 
            }
            ListNode *dummy = new ListNode(p->val);
            q->next = nullptr;
            delete p;
            dummy->next = head;
            head = dummy;
        }
        return head;
    }
};