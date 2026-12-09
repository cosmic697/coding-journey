class Solution {
public:
    int partitionString(string s) {
        vector<bool> vis(26, false);
        int ans = 1;
        for(int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';
            if(vis[idx]) {
                ans++;
                fill(vis.begin(), vis.end(), false);
            }
            vis[idx] = true;
        }
        return ans;
    }
};
