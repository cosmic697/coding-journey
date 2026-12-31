
class Solution {
public:
    int m, n;
    vector<vector<int>> dp;
    int dfs(vector<vector<char>>& matrix, int i, int j) {
        if(i >= m || j >= n)
            return 0;
        if(matrix[i][j] == '0')
            return 0;
        if(dp[i][j] != -1)
            return dp[i][j];
        int right = dfs(matrix, i, j + 1);
        int down = dfs(matrix, i + 1, j);
        int diagonal = dfs(matrix, i + 1, j + 1);
        return dp[i][j] = 1 + min({right, down, diagonal});
    }

    int maximalSquare(vector<vector<char>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();
        dp.assign(m, vector<int>(n, -1));
        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                ans = max(ans, dfs(matrix, i, j));
            }
        }
        return ans * ans;
    }
};
