class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> ans = {-1, -1};

        if (head == nullptr || head->next == nullptr || head->next->next == nullptr)
            return ans;

        ListNode* l = head;
        ListNode* mid = head->next;
        ListNode* r = head->next->next;

        int index = 1;

        int first = -1;
        int prev = -1;
        int minDist = INT_MAX;

        while (r != nullptr) {
            if ((mid->val > l->val && mid->val > r->val) ||
                (mid->val < l->val && mid->val < r->val)) {
                if (first == -1) {
                    first = index;
                }
                if (prev != -1) {
                    minDist = min(minDist, index - prev);
                }

                prev = index;
            }
            l = mid;
            mid = r;
            r = r->next;

            index++;
        }
        if (first == -1 || prev == first)
            return ans;

        int maxDist = prev - first;

        return {minDist, maxDist};
    }
};