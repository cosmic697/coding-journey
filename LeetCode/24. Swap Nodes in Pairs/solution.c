/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {

    if (head == NULL || head->next == NULL) {
        return head;
    }

    struct ListNode* temp = head;
    struct ListNode* dum = head->next;
    struct ListNode* ans = dum;
    struct ListNode* prev = NULL;

    while (temp != NULL && dum != NULL) {

        struct ListNode* nextPair = dum->next;

        dum->next = temp;
        temp->next = nextPair;

        if (prev != NULL) {
            prev->next = dum;
        }

        prev = temp;
        temp = nextPair;

        if (temp != NULL)
            dum = temp->next;
        else
            dum = NULL;
    }

    return ans;
}