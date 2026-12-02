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
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* p = head->next;
        ListNode* q = head;
        ListNode* prev = dummy;

        while (q != nullptr) {
            if (p != nullptr && q->val == p->val) {
                int same = q->val;

                while (q != nullptr && q->val == same) {
                    ListNode* temp = q;
                    q = q->next;
                    delete temp;
                }

                prev->next = q;
                p = (q != nullptr) ? q->next : nullptr;

            } else {
                prev = q;
                q = p;

                if (p != nullptr) {
                    p = p->next;
                }
            }
        }

        return dummy->next;
    }
};