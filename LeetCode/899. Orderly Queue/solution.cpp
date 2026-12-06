class Solution {
public:
    string orderlyQueue(string s, int k) {
        if(k==1){
            string ans = s;
            for(int i =0;i<s.size();i++){
                rotate(s.begin(), s.begin() + 1, s.end());
                ans = min(s,ans);
            }
            return ans;
        }
        sort(s.begin(),s.end());
        return s;
    }
};