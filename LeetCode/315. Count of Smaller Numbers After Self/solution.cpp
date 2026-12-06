class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
        vector<int> bit(sorted.size() + 1, 0);

        vector<int> ans(n);
        auto update = [&](int index) {
            while (index < bit.size()) {
                bit[index]++;
                index += index & -index;
            }
        };
        auto query = [&](int index) {
            int count = 0;

            while (index > 0) {
                count += bit[index];
                index -= index & -index;
            }

            return count;
        };
        for (int i = n - 1; i >= 0; i--) {
            int rank = lower_bound(sorted.begin(),sorted.end(),nums[i]) - sorted.begin() +1;
            ans[i] = query(rank - 1);
            update(rank);
        }

        return ans;
    }
};