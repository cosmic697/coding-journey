class Solution {
public:
    bool helper(vector<vector<int>>& grid, int i, int j) {
        int m = grid.size();
        int n = grid[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n)
            return false;

        if (grid[i][j] == 1)
            return true;

        grid[i][j] = 1;

        bool u = helper(grid, i - 1, j);
        bool d = helper(grid, i + 1, j);
        bool l = helper(grid, i, j - 1);
        bool r = helper(grid, i, j + 1);

        return u && d && l && r;
    }

    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    if (helper(grid, i, j))
                        count++;
                }
            }
        }
        return count;
    }
};