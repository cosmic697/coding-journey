
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {

        vector<pair<int,int>> p;

        for(int i = 0; i < nums.size(); i++) {
            p.push_back({nums[i], i});
        }

        sort(p.begin(), p.end(), [](auto &a, auto &b) {
            if(a.first == b.first)
                return a.second > b.second;

            return a.first < b.first;
        });

        vector<int> temp;

        for(auto &x : p) {

            int idx = x.second;

            auto it = lower_bound(
                temp.begin(), temp.end(), idx
            );

            if(it == temp.end())
                temp.push_back(idx);
            else
                *it = idx;
        }

        return temp.size();
    }
};
