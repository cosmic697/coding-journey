#include <vector>
#include <algorithm>

class Solution {
public:
    long long maxAlternatingSum(std::vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0LL;
        int* data = nums.data();
        for (int i = 0; i < n; ++i) {
            data[i] *= data[i];
        }
        
        int mid = n / 2;
        nth_element(nums.begin(), nums.begin() + mid, nums.end());
        
        long long ans = 0;
        for (int i = 0; i < mid; ++i) {
            ans -= data[i];
        }
        for (int i = mid; i < n; ++i) {
            ans += data[i];
        }
        
        return ans;
    }
};