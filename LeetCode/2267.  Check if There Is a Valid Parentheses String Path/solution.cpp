class Solution {
public:
    vector<vector<vector<int>>> memo;

    bool solve(vector<vector<char>>& grid, int m, int n, int a, int b,
               int balance) {

        if (grid[a][b] == '(')
            balance++;
        else
            balance--;

        if (balance < 0)
            return false;

        if (balance > m + n)
            return false;

        if (a == m && b == n)
            return balance == 0;

        if (memo[a][b][balance] != -1)
            return memo[a][b][balance];

        bool ans = false;

        if (a == m)
            ans = solve(grid, m, n, a, b + 1, balance);

        else if (b == n)
            ans = solve(grid, m, n, a + 1, b, balance);

        else
            ans = solve(grid, m, n, a, b + 1, balance) ||
                  solve(grid, m, n, a + 1, b, balance);

        return memo[a][b][balance] = ans;
    }

    bool hasValidPath(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        if ((m + n - 1) % 2 == 1)
            return false;

        memo = vector<vector<vector<int>>>(m, vector<vector<int>>(n, vector<int>(m + n + 1, -1)));
        return solve(grid, m - 1, n - 1, 0, 0, 0);
    }
};