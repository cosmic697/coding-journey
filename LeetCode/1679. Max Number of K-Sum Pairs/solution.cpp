
class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int x : nums) {
            if (x < k) {
                mp[x]++;
            }
        }
        int ans = 0;

        for (auto& [x, freq] : mp) {
            int complement = k - x;

            if (x == complement) {
                ans += freq / 2;
            }
            else if (x < complement && mp.count(complement)) {
                ans += min(freq, mp[complement]);
            }
        }
        return ans;
    }
};
