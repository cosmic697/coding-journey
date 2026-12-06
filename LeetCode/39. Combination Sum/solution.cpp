class Solution {
public:

    vector<vector<int>> ans;
    vector<int> temp;

    void dfs(vector<int>& candidates, int target, int sum, int idx) {
        if(sum == target) {
            ans.push_back(temp);
            return;
        }
        if(sum > target || idx >= candidates.size()) {
            return;
        }
        temp.push_back(candidates[idx]);
        dfs(candidates, target, sum + candidates[idx], idx);
        temp.pop_back();
        dfs(candidates, target, sum, idx + 1);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        dfs(candidates, target, 0, 0);
        return ans;
    }
};