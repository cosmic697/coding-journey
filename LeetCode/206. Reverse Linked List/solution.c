/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {

    if (head == NULL || head->next == NULL) {
        return head;
    }

    struct ListNode* a = head;
    struct ListNode* b = head->next;

    struct ListNode* n = (struct ListNode*)calloc(1, sizeof(struct ListNode));
    n->next = head;
    head = n;

    while (b != NULL) {
        a->next = b->next;
        b->next = head->next;
        head->next = b;
        b = a->next;
    }

    head = head->next; 
    return head;
}