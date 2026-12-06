/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* modifiedList(int* nums, int numsSize, struct ListNode* head) {
    
    // Create hash (assuming values <= 100000)
    bool hash[100001] = {false};

    // Mark nums values
    for (int i = 0; i < numsSize; i++) {
        hash[nums[i]] = true;
    }


    struct ListNode dummy;
    dummy.next = head;

    struct ListNode* prev = &dummy;
    struct ListNode* curr = head;

    while (curr != NULL) {
        if (hash[curr->val]) {

            prev->next = curr->next;
        } else {
            prev = curr;
        }
        curr = curr->next;
    }

    return dummy.next;
}