class Solution {
public:
    bool isPalindrome(ListNode* head) {
        stack<int> s;
        ListNode* fast = head;
        ListNode* slow = head;

        while(fast != nullptr && fast->next != nullptr){
            s.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }

        if(fast != nullptr){
            slow = slow->next;
        }

        while(slow != nullptr){
            int a = s.top();
            s.pop();

            if(a == slow->val){
                slow = slow->next;
            }else{
                return false;
            }
        }

        return true;
    }
};