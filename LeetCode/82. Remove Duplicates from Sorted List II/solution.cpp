/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        if (head == NULL) {
            return head;
        }

        ListNode h(0);
        h.next = head;

        ListNode* prev = &h;
        ListNode* temp = prev->next;

        while (temp != NULL) {

            if (temp->next != NULL && temp->val == temp->next->val) {

                int value = temp->val;

                while (temp != NULL && temp->val == value) {
                    temp = temp->next;
                }

                prev->next = temp;
            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        return h.next;
    }
};