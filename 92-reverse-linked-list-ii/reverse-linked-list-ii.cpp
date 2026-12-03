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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head == nullptr || head->next == nullptr || left == right){
            return head;
        }

        ListNode* a = nullptr;
        ListNode* p = head;

        int index = 1;

        while(index < left){
            a = p;
            p = p->next;
            index++;
        }

        ListNode* prev = nullptr;
        ListNode* curr = p;
        ListNode* next = nullptr;

        while(index <= right){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            index++;
        }

        if(a != nullptr){
            a->next = prev;
        }else{
            head = prev;
        }

        p->next = curr;
        return head;
    }
};
