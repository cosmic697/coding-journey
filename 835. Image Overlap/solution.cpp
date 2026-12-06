class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n = img1.size();
        vector<pair<int, int>> a;
        vector<pair<int, int>> b;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (img1[i][j] == 1)
                    a.push_back({i, j});

                if (img2[i][j] == 1)
                    b.push_back({i, j});
            }
        }
        map<pair<int, int>, int> mp;
        int ans = 0;
        for (pair<int, int> x : a) {
            for (pair<int, int> y : b) {
                int rowShift = x.first - y.first;
                int colShift = x.second - y.second;
                mp[{rowShift, colShift}]++; 
                ans = max(ans, mp[{rowShift, colShift}]);
            }
        }
        return ans;
    }
};