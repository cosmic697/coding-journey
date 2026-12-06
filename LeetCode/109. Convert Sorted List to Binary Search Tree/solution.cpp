class Solution {
private:
    TreeNode* convertToBST(ListNode* start, ListNode* end) {
        if (start == end) {
            return nullptr;
        }
        ListNode* slow = start;
        ListNode* fast = start;

        while (fast != end && fast->next != end) {
            slow = slow->next;
            fast = fast->next->next;
        }
        TreeNode* root = new TreeNode(slow->val);
        root->left = convertToBST(start, slow);
        root->right = convertToBST(slow->next, end);

        return root;
    }

public:
    TreeNode* sortedListToBST(ListNode* head) {
        return convertToBST(head, nullptr);
    }
};