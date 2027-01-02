class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<vector<int>> pts;
        for(auto &a : buildings) {
            pts.push_back({a[0], a[2], a[1]});
            pts.push_back({a[1], -a[2], a[1]});
        }
        sort(pts.begin(), pts.end());
        priority_queue<pair<int,int>> pq;
        vector<vector<int>> ans;
        int prvm = 0;
        int i = 0;
        while(i < pts.size()) {
            int x = pts[i][0];
            while(i < pts.size() && pts[i][0] == x) {
                int y = pts[i][1];
                int r = pts[i][2];
                if(y > 0) {
                    pq.push({y, r});
                }
                i++;
            }
            while(!pq.empty() && pq.top().second <= x) {
                pq.pop();
            }
            int currMax = pq.empty() ? 0 : pq.top().first;
            if(currMax != prvm) {
                ans.push_back({x, currMax});
                prvm = currMax;
            }
        }
        return ans;
    }
};