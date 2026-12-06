class Solution {
public:

    ListNode* middle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != nullptr &&
               fast->next->next != nullptr) {

            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    ListNode* merge(ListNode* l, ListNode* r) {

        if (l == nullptr) {
            return r;
        }

        if (r == nullptr) {
            return l;
        }

        if (l->val < r->val) {
            l->next = merge(l->next, r);
            return l;
        }
        else {
            r->next = merge(l, r->next);
            return r;
        }
    }

    ListNode* sortList(ListNode* head) {

        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* mid = middle(head);

        ListNode* r = mid->next;
        mid->next = nullptr;

        ListNode* left = sortList(head);
        ListNode* right = sortList(r);

        return merge(left, right);
    }
};