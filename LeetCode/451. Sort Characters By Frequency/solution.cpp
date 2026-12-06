class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>m;
        for(char c:s){
            m[c]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto i:m){
            pq.push({i.second,i.first});
        }
        string ans = "";
        while(!pq.empty()){
            auto[frq,ch] = pq.top();
            pq.pop();
            while(frq--){
                ans+=ch;
            }
        }
        return ans;
    
    }
};