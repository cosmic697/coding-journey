class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n= word1.size();
        int m = word2.size();
        int i;
        string ans="";
        for(i=0;i<m&&i<n;i++){
            ans+=word1[i];
            ans+=word2[i];
        }
        if(i<m){
            ans += word2.substr(i,m);
        }
        if(i<n){
            ans+=word1.substr(i,n);
        }
        return ans;
    }
};