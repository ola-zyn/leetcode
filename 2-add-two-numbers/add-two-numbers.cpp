class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* first = new ListNode();
        ListNode* list = first;

        int carry = 0;
        while(l1 || l2 || carry){
            int x = (l1) ? l1->val : 0;
            int y = (l2) ? l2->val : 0;
            int sum = x + y + carry;
            carry = sum / 10;

            list->next = new ListNode(sum % 10);
            list = list->next;

            carry = sum / 10;
            
            if(l1) l1 = l1->next;
            if(l2) l2 = l2->next;
        }

        return first->next;
    }
};