class Solution {
public:
    vector<string> ans;

    void solve(int i, string n, long long t, string exp,long long val, long long last) {
        if (i == n.size()) {
            if (val == t) {
                ans.push_back(exp);
            }
            return;
        }

        long long curr = 0;

        for (int j = i; j < n.size(); j++) {
            if (j > i && n[i] == '0') break;
            curr = curr * 10 + (n[j] - '0');
            string s = n.substr(i, j - i + 1);
            if (i == 0) {
                solve(j + 1, n, t, s, curr, curr);
            }else {
                solve(j + 1, n, t, exp + "+" + s, val + curr, curr);
                solve(j + 1, n, t, exp + "-" + s, val - curr, -curr);
                solve(j + 1, n, t, exp + "*" + s, val - last + last * curr, last * curr);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        ans.clear();
        solve(0, num, target, "", 0, 0);
        return ans;
    }
};