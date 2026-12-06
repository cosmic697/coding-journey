/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* insertionSortList(struct ListNode* head) {
    struct ListNode dummy;
    dummy.next = NULL;

    struct ListNode *cur = head;

    while (cur) {
        struct ListNode *next = cur->next;

        struct ListNode *p = &dummy;

        while (p->next && p->next->val <= cur->val)
            p = p->next;

        cur->next = p->next;
        p->next = cur;

        cur = next;
    }

    return dummy.next;
}