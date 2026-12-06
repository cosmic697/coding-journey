class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        
        int n = nums.size();

        for(int i = 1; i < n; i++) {
            nums[i] += nums[i-1];
        }
        int ans = INT_MAX;
        for(int i = 0; i < n; i++) {
            for(int len = l; len <= r; len++) {
                if(i + len > n) break;
                int sum = nums[i + len - 1];
                if(i > 0) {
                    sum -= nums[i - 1];
                }
                if(sum > 0) {
                    ans = min(ans, sum);
                }
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};