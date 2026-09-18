class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode *small = NULL, *big = NULL;
        ListNode *s = NULL, *b = NULL;

        while(head) {
            if(head->val < x) {
                if(small == NULL)
                    small = s = head;
                else {
                    s->next = head;
                    s = head;
                }
            } else {
                if(big == NULL)
                    big = b = head;
                else {
                    b->next = head;
                    b = head;
                }
            }
            head = head->next;
        }

        if(b)
            b->next = NULL;

        if(small == NULL)
            return big;

        s->next = big;
        return small;
    }
};