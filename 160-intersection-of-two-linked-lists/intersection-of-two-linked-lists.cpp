/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int m = size(headA);
        int n = size(headB);

        ListNode* t1 = headA;
        ListNode* t2 = headB;

        int diff = abs(m-n);

        if(m >= n){
            for(int i=0; i<diff; i++){
                t1 = t1->next;
            }
        }else{
            for(int i=0; i<diff; i++){
                t2 = t2->next;
            }
        }

        while(t1 != NULL && t2 != NULL){
            if(t1 == t2){
                return t1;
            }
            t1 = t1->next;
            t2 = t2->next;
        }

        return NULL;
    }

    int size(ListNode* head){
        int size = 0;
        while(head != NULL){
            head = head->next;
            size++;
        }
        return size;
    }
};