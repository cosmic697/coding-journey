class Solution {
public:
    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {

        int n = nums.size();

        long long ans = 0;
        long long operations = 0;

        deque<tuple<int, int, long long>> dq;

        int right = n - 1;

        for (int left = n - 1; left >= 0; left--) {

            int prev = nums[left];
            int cnt = 1;
            long long sum = nums[left];
            while (!dq.empty() && get<0>(dq.front()) <= prev) {

                auto [mx, c, s] = dq.front();
                dq.pop_front();

                operations -= 1LL * mx * c - s;

                cnt += c;
                sum += s;
            }
            dq.push_front({prev, cnt, sum});

            operations += 1LL * prev * cnt - sum;
            while (operations > k) {

                auto &[mx, c, s] = dq.back();

                operations -= mx - nums[right];

                c--;
                s -= nums[right];

                if (c == 0) {
                    dq.pop_back();
                }

                right--;
            }
            ans += right - left + 1;
        }

        return ans;
    }
};