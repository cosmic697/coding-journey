class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return;
        ListNode* m = head;
        ListNode* e = head;

        while (e->next != NULL && e->next->next != NULL) {
            m = m->next;
            e = e->next->next;
        }
        ListNode* y = m->next;
        m->next = NULL;

        ListNode* x = NULL;

        while (y != NULL) {
            ListNode* next = y->next;
            y->next = x;
            x = y;
            y = next;
        }
        ListNode* first = head;
        ListNode* second = x;

        while (second != NULL) {
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            first->next = second;
            second->next = temp1;

            first = temp1;
            second = temp2;
        }
    }
};