class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curr;
    unordered_map<int, int> freq;

    void dfs(vector<int>& nums) {

        if(curr.size() == nums.size()) {
            ans.push_back(curr);
            return;
        }

        for(auto& [num, count] : freq) {

            if(count == 0) continue;
            curr.push_back(num);
            count--;
            dfs(nums);
            curr.pop_back();
            count++;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        for(int num : nums)
            freq[num]++;
        dfs(nums);
        return ans;
    }
};