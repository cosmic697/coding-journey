bool hasCycle(struct ListNode *head) {
    struct ListNode* a = head;
    struct ListNode* b = head;
    while (b && b->next) {
        a = a->next;
        b = b->next->next;
        if (a == b) return true;
    }
    return false;
}