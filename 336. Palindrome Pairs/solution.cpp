class Solution {
public:
    bool isPal(string &s, int l, int r) {
        while(l < r) {
            if(s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }

    vector<vector<int>> palindromePairs(vector<string>& words) {
        unordered_map<string, int> mp;

        int n = words.size();
        for(int i = 0; i < n; i++) {
            mp[words[i]] = i;
        }
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++) {
            string s = words[i];
            int len = s.size();

            for(int j = 0; j <= len; j++) {
                if(isPal(s, 0, j - 1)) {
                    string right = s.substr(j);
                    reverse(right.begin(), right.end());

                    if(mp.count(right) && mp[right] != i) {
                        ans.push_back({mp[right], i});
                    }
                }
                if(j != len && isPal(s, j, len - 1)) {
                    string left = s.substr(0, j);
                    reverse(left.begin(), left.end());

                    if(mp.count(left) && mp[left] != i) {
                        ans.push_back({i, mp[left]});
                    }
                }
            }
        }

        return ans;
    }
};