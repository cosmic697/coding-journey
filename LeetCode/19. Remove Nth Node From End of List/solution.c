/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    int len = 0;
    struct ListNode* ptr = head;

    while (ptr != NULL) {
        len++;
        ptr = ptr->next;
    }

    if (n == len) {
        struct ListNode* newHead = head->next;
        free(head);
        return newHead;
    }

    struct ListNode* a = head;
    for (int i = 1; i < len - n; i++) {
        a = a->next;
    }

    struct ListNode* del = a->next;
    a->next = del->next;
    free(del);

    return head;
}
