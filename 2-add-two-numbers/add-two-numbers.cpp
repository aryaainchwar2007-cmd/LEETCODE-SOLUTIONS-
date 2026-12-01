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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *head = new ListNode();
        ListNode *tail = head;
        int carry = 0;
        int digit1,digit2;

        while(l1 != nullptr || l2 != nullptr || carry != 0){
            if(l1 != nullptr){
                digit1 = l1->val;
            }else{
                digit1 = 0;
            }

            if(l2 != nullptr){
                digit2 = l2->val;
            }else{
                digit2 = 0;
            }

            int digit = digit1 + digit2 + carry;
            int rem = digit%10;
            ListNode *newnode = new ListNode(rem);
            tail->next = newnode;
            tail = newnode;
            carry = digit/10;

            if(l1 != nullptr){
                l1 = l1->next;
            }else{
                l1 = nullptr;
            }

            if(l2 != nullptr){
                l2 = l2->next;
            }else{
                l2 = nullptr;
            }

        }
    ListNode *result = head->next;
    delete head;
    return result;    
    }
};