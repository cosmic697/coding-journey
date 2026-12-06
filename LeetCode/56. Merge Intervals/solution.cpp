class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        int start = intervals[0][0];
        int maxEnd = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++) {
            if(intervals[i][0] <= maxEnd) {
                maxEnd = max(maxEnd, intervals[i][1]);
            }
            else {
                ans.push_back({start, maxEnd});
                start = intervals[i][0];
                maxEnd = intervals[i][1];
            }
        }
        ans.push_back({start, maxEnd});

        return ans;
    }
};