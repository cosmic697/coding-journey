class Solution {
public:
    struct Compare {
        bool operator()(pair<int,string> a, pair<int,string> b) {
            if(a.first == b.first) {
                return a.second > b.second;
            }
            return a.first < b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>mp;
        for(string s:words){
            mp[s]++;
        }
        vector<string>ans;
        priority_queue<pair<int,string>,vector<pair<int,string>>,Compare> pq;
        for(auto it : mp) {
            pq.push({it.second, it.first});
        }
        while(k-- && !pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};