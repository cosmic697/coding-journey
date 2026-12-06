class Solution {
public:
    int dp[101][101];

    bool solve(int i, int j, string& s1,string& s2, string& s3) {
        int k = i + j;

        while (k < s3.size()) {
            if (i < s1.size() && s1[i] == s3[k] && (j >= s2.size() || s2[j] != s3[k])) {
                i++;
                k++;
            }
            else if (j < s2.size() && s2[j] == s3[k] && (i >= s1.size() || s1[i] != s3[k])) {
                j++;
                k++;
            }
            else {
                break;
            }
        }

        if (k == s3.size())
            return true;
        if (dp[i][j] != -1)
            return dp[i][j];
        bool a = false, b = false;
        if (i < s1.size() && s1[i] == s3[k])
            a = solve(i + 1, j, s1, s2, s3);
        if (j < s2.size() && s2[j] == s3[k])
            b = solve(i, j + 1, s1, s2, s3);
        return dp[i][j] = (a || b);
    }

    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size())
            return false;
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, s1, s2, s3);
    }
};