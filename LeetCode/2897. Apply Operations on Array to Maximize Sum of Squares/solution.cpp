class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        int freq[30] = {0}; 
        for (int x : nums) {
            while (x > 0) {
                freq[__builtin_ctz(x)]++; 
                x &= (x - 1); 
            }
        }
        long long ans = 0;
        long long MOD = 1e9 + 7; 
        for(int i = 0; i < k; i++){
            long long a = 0; 
            for(int j = 0; j < 30; j++){ 
                if(freq[j] > 0){ 
                    freq[j]--;   
                    a |= (1LL << j); 
                }
            } 
            ans = (ans + (a * a) % MOD) % MOD; 
        }
        return ans;
    }
};