class Solution {
public:
    int reverseDegree(string s) {
        int ans = 0;

        for (int i = 0; i < s.length(); i++) {
            int posi = s[i] - 'a' + 1;
            int revp = 27 - posi;

            ans += revp * (i + 1);
        }

        return ans;
    }
};