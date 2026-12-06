class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        vector<pair<int,int>> v;
        for(int i = 0; i < arr.size(); i++) {
            v.push_back({arr[i], i});
        }
        sort(v.begin(), v.end());
        int ans = 0;
        int maxi = 0;
        for(int i = 0; i < v.size(); i++) {
            maxi = max(maxi, v[i].second);
            if(maxi == i) {
                ans++;
            }
        }
        return ans;
    }
};