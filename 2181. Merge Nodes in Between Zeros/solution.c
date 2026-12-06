/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
*/

struct ListNode* mergeNodes(struct ListNode* head) {

    struct ListNode* temp = head->next;  
    struct ListNode* write = temp;       

    int sum = 0;

    while (temp != NULL) {

        if (temp->val == 0) {

            write->val = sum;   
            sum = 0;

            if (temp->next == NULL) {
                write->next = NULL;
                break;
            }

            write->next = temp->next;
            write = write->next;
        }
        else {
            sum += temp->val;
        }

        temp = temp->next;
    }

    return head->next;
}