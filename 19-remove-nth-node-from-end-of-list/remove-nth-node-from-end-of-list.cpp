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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        ListNode* temp = head;

        while (temp != nullptr) {
            size++;
            temp = temp->next;
        }

        if (n == size) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        int itr = size - n - 1;
        ListNode* temp1 = head;

        for (int i = 0; i < itr; i++) {
            temp1 = temp1->next;
        }

        ListNode* temp2 = temp1->next;
        temp1->next = temp2->next;
        delete temp2;

        return head;
    }
};