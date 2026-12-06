class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string ans;
        int count = 0;

        for (int i = s.size() - 1; i >= 0; i--) {

            if (s[i] == '-')
                continue;

            if (count == k) {
                ans += '-';
                count = 0;
            }

            if (s[i] >= 'a' && s[i] <= 'z')
                s[i] = s[i] - 'a' + 'A';

            ans += s[i];
            count++;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};