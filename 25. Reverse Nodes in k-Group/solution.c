/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseKGroup(struct ListNode* head, int k) {

    if (head == NULL || k <= 1)
        return head;

    struct ListNode* a;
    struct ListNode* b;
    struct ListNode* c;

    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;

    int count = 0;
    struct ListNode* ptr = head;

    while (ptr != NULL) {
        count++;
        ptr = ptr->next;
    }

    int n = count / k;

    a = dummy;
    b = head;

    for (int i = 0; i < n; i++) {

        c = b->next;

        for (int j = 1; j < k; j++) {
            b->next = c->next;
            c->next = a->next;
            a->next = c;
            c = b->next;
        }

        a = b;
        b = b->next;
    }

    return dummy->next;
}