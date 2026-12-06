/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {
    
    if (!head || left == right) return head;

  
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode* a = &dummy;


    for (int i = 1; i < left; i++) {
        a = a->next;
    }

    struct ListNode* b = a->next;
    struct ListNode* c = b->next;

    for (int i = 0; i < right - left; i++) {
        b->next = c->next;
        c->next = a->next;
        a->next = c;
        c = b->next;
    }

    return dummy.next;

}