class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = logs.size();
        int k = queries.size();
        vector<pair<int,int>>sortedQ;
        for(int i=0;i<k;i++){sortedQ.push_back({queries[i],i});}

        sort(logs.begin(),logs.end(),[](const vector<int>&a , const vector<int>&b){return a[1]<b[1];});
        sort(sortedQ.begin(),sortedQ.end());

        vector<int>freq(n+1,0);
        vector<int>ans(k,0);

        int left = 0;
        int right = 0;
        int active = 0;

        for (auto [q, idx] : sortedQ) {
            while (right < m && logs[right][1] <= q) {
                int server = logs[right][0];
                if (freq[server] == 0)
                    active++;
                freq[server]++;
                right++;
            }
            while (left < right && logs[left][1] < q - x) {
                int server = logs[left][0];
                freq[server]--;
                if (freq[server] == 0)
                    active--;
                left++;
            }
            ans[idx] = n - active;
        }
        return ans;
    }
};