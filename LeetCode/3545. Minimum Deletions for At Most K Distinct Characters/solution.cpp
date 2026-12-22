class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(char c:s){mp[c]++;}
        vector<int>fr;
        for(auto it:mp){fr.push_back(it.second);}
        sort(fr.begin(),fr.end());
        int dist = fr.size();
        if(dist<=k)return 0;
        int remove = dist-k;
        int ans =0;
        for(int i=0;i<remove;i++){ans+=fr[i];}
        return ans;
    }
};