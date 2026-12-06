class Solution {
public:
    Node* ans = NULL;
    void solve(Node* curr) {
        if (curr == NULL) return;
        Node* nextNode = curr->next;
        Node* childNode = curr->child;
        if (ans != NULL) {
            ans->next = curr;
            curr->prev = ans;
        }
        ans = curr;
        if (childNode != NULL) {
            curr->child = NULL;
            solve(childNode);
        }
        solve(nextNode);
    }

    Node* flatten(Node* head) {
        ans = NULL;
        solve(head);
        if (head != NULL)
            head->prev = NULL;
        return head;
    }
};