
class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1,vector<int>& nums2,int k1, int k2) {
        int n = nums1.size();
        long long k = 1LL * k1 + k2;
        vector<int> diff(n);
        int mx = 0;
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            diff[i] = abs(nums1[i] - nums2[i]);
            mx = max(mx, diff[i]);
            sum += diff[i];
        }
        if (sum <= k) return 0;
        int low = 0, high = mx;
        while (low < high) {
            int mid = low + (high - low) / 2;
            long long needed = 0;

            for (int d : diff) {
                if (d > mid) needed += d - mid;
            }

            if (needed <= k)
                high = mid;
            else
                low = mid + 1;
        }
        int threshold = low;
        long long used = 0;
        long long ans = 0;

        for (int d : diff) {
            if (d > threshold) {
                used += d - threshold;
                ans += 1LL * threshold * threshold;
            } else {
                ans += 1LL * d * d;
            }
        }
        long long remaining = k - used;

        if (threshold > 0) {
            ans -= remaining * (2LL * threshold - 1);
        }

        return ans;
    }
};