/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {

    struct ListNode* ptr1 = list1;
    struct ListNode* ptr2 = list2;
    struct ListNode* head= NULL;
    struct ListNode* dummy = NULL;

    if (!ptr1) return ptr2;
    if (!ptr2) return ptr1;


    while(ptr1!=NULL && ptr2!=NULL){
        if (head == NULL) {
            if (ptr1->val < ptr2->val) {
                dummy=head = ptr1;
                ptr1 = ptr1->next;
            } else {
                dummy= head = ptr2;
                ptr2 = ptr2->next;
            }
        }

        else {
            if (ptr1->val < ptr2->val) {
                head->next = ptr1;
                head = head->next;
                ptr1 = ptr1->next;
            } else {
                head->next = ptr2;
                head = head->next;
                ptr2 = ptr2->next;
            }
        }
    }
       // attach leftover nodes
    if (ptr1 != NULL)
        head->next = ptr1;
    else
        head->next = ptr2;

    return dummy;
}