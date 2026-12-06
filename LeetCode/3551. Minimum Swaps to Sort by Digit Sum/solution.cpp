class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<uint64_t> arr(n);
        for (int i = 0; i < n; i++) {
            int sum = 0;
            int val = nums[i]; 
            while (val > 0) {
                sum += val % 10;
                val /= 10;
            }
            arr[i] = ((uint64_t)sum << 52) | ((uint64_t)nums[i] << 20) | (uint64_t)i;
        }
        sort(arr.begin(), arr.end());
        int swaps = 0;
        for (int i = 0; i < n; i++) {
            int curr_idx = arr[i] & 0xFFFFF; 
            while (curr_idx != i) {
                swap(arr[i], arr[curr_idx]);
                swaps++;
                curr_idx = arr[i] & 0xFFFFF;
            }
        }
        return swaps;
    }
};