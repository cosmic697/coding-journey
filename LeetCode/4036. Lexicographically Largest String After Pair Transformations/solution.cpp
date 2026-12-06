class Solution {
public:
    vector<string> largestString(vector<int>& nums) {
        vector<string> ans;
        vector<int> c = nums;

        for (int x : c) {
            string s;
            int z = x / (1 << 25);
            x %= (1 << 25);

            while (z--) {
                s += 'z';
            }
            
            for (int i = 24; i >= 0; i--) {
                if (x & (1 << i)) {
                    s += char('a' + i);
                }
            }

            ans.push_back(s);
        }

        return ans;
    }
};