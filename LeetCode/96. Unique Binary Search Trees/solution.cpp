
class Solution {
public:
    int dfs(int n, vector<int>& dp) {
        if (n <= 1)
            return 1;
        if (dp[n] != -1)
            return dp[n];
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            int left = dfs(i - 1, dp);
            int right = dfs(n - i, dp);
            ans += left * right;
        }
        return dp[n] = ans;
    }
    int numTrees(int n) {
        vector<int> dp(n + 1, -1);
        return dfs(n, dp);
    }
};
