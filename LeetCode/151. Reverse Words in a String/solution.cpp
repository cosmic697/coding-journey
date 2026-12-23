
class Solution {
public:
    string ans = "";

    void dfs(string& s, int pos) {
        while (pos >= 0 && s[pos] == ' ')
            pos--;
        if (pos < 0)
            return;
        int end = pos;
        while (pos >= 0 && s[pos] != ' ')
            pos--;
        string word = s.substr(pos + 1, end - pos);
        if (ans != "")
            ans += " ";
        ans += word;
        dfs(s, pos);
    }

    string reverseWords(string s) {
        ans = "";
        dfs(s, s.size() - 1);
        return ans;
    }
};
