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
    ListNode* sortList(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return head;
        }

        ListNode* rightHead = split(head);

        head = sortList(head);
        rightHead = sortList(rightHead);

        return merge(head, rightHead);
    }

    ListNode* split(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while(fast != nullptr && fast->next != nullptr){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = nullptr;

        return slow;
    }

    ListNode* merge(ListNode* left, ListNode* right){
        ListNode temp(0);
        ListNode* ans = &temp;

        while(left != nullptr && right != nullptr){
            if(left->val <= right->val){
                ans->next = left;
                left = left->next;
            }else{
                ans->next = right;
                right = right->next;
            }
            ans = ans->next;
        }

        if(left != nullptr){
            ans->next = left;
        }

        if(right != nullptr){
            ans->next = right;
        }
        return temp.next;
    }
};