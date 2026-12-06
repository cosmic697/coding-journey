class Solution {
public:

    string count(string s) {

        string ans = "";

        int i = 0;

        while (i < s.length()) {

            int count = 1;
            char a = s[i];

            while (i + 1 < s.length() && s[i] == s[i + 1]) {
                count++;
                i++;
            }

            ans += to_string(count);
            ans += a;

            i++;
        }

        return ans;
    }

    string countAndSay(int n) {

        if (n == 1) {
            return "1";
        }

        string pre = countAndSay(n - 1);

        return count(pre);
    }
};