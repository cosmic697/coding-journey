class Solution {
public:
    int ans = INT_MAX;
    int m, n;
    int target;

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    void dfs(int r, int c, int mask, int steps,vector<string>& grid,vector<vector<vector<int>>>& dp) {

        if (mask == target) {ans = min(ans, steps);return;}
        if (steps >= ans) return;
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n)
                continue;
            char ch = grid[nr][nc];

            if (ch == '#') continue;

            if (ch >= 'A' && ch <= 'F') {
                if (!(mask & (1 << (ch - 'A'))))
                    continue;
            }
            int newMask = mask;
            if (ch >= 'a' && ch <= 'f')
                newMask |= (1 << (ch - 'a'));
            if (dp[nr][nc][newMask] <= steps + 1)
                continue;
            dp[nr][nc][newMask] = steps + 1;
            dfs(nr, nc, newMask, steps + 1, grid, dp);
        }
    }

    int shortestPathAllKeys(vector<string>& grid) {
        m = grid.size();
        n = grid[0].size();

        int sr = 0, sc = 0;
        int k = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '@') {
                    sr = i;
                    sc = j;
                }
                if (grid[i][j] >= 'a' && grid[i][j] <= 'f')
                    k++;
            }
        }

        if (k == 0) return 0;
        target = (1 << k) - 1;
        ans = INT_MAX;
        vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(64, INT_MAX)));

        dp[sr][sc][0] = 0;

        dfs(sr, sc, 0, 0, grid, dp);

        return ans == INT_MAX ? -1 : ans;
    }
};