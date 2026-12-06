/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

int divisor(int a , int b){
    while(b!=0){
        int t=a%b;
        a=b;
        b=t;
    }
    return a;
} 

struct ListNode* insertGreatestCommonDivisors(struct ListNode* head) {

    struct ListNode* curr = head;

    while(curr->next != NULL){

        int div = divisor(curr->val , curr->next->val);

        struct ListNode* node = malloc(sizeof(struct ListNode));
        node->val = div;

        node->next = curr->next;
        curr->next = node;

        curr = node->next;
    }

    return head;
}