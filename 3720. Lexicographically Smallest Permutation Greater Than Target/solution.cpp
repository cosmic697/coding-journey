class Solution {
public:
    string lexGreaterPermutation(string s, string target) {

        int count[26] = {0};

        for (char c : s)
            count[c - 'a']++;

        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            int x = target[i] - 'a';

            if (count[x] > 0) {
                ans += target[i];
                count[x]--;
            }
            else {

                for (int y = x + 1; y < 26; y++) {

                    if (count[y] > 0) {

                        ans += char('a' + y);
                        count[y]--;

                        for (int k = 0; k < 26; k++) {
                            while (count[k] > 0) {
                                ans += char('a' + k);
                                count[k]--;
                            }
                        }

                        return ans;
                    }
                }

                break;
            }
        }

        int pos = ans.size() - 1;

        while (pos >= 0) {

            count[ans[pos] - 'a']++;

            int x = target[pos] - 'a';

            for (int y = x + 1; y < 26; y++) {

                if (count[y] > 0) {

                    ans.resize(pos);
                    ans += char('a' + y);
                    count[y]--;

                    for (int k = 0; k < 26; k++) {
                        while (count[k] > 0) {
                            ans += char('a' + k);
                            count[k]--;
                        }
                    }

                    return ans;
                }
            }

            pos--;
        }

        return "";
    }
};