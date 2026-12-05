
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        ListNode* head = nullptr;
        ListNode* tail = nullptr;

        for(int i = 0; i < n; i++){
            if(lists[i] == nullptr) continue;

            if(head == nullptr){
                head = lists[i];
                tail = head;
            }else{
                tail->next = lists[i];
            }

            while(tail->next != nullptr){
                tail = tail->next;
            }
        }

        head = sortList(head);
        return head;
    }

    ListNode* split(ListNode* head){
        ListNode* slow = head;
        ListNode* prev = head;
        ListNode* fast = head;

        while(fast && fast->next){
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

    ListNode* sortList(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return head;
        }

        ListNode* rightHead = split(head);

        head = sortList(head);
        rightHead = sortList(rightHead);

        return merge(head, rightHead);
    }
};
