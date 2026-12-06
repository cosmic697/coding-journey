class Solution {
public:

    vector<vector<int>> ans;
    vector<int> temp;

    void dfs(vector<int>& candidates, int target, int sum, int idx) {
        if(sum == target) {
            ans.push_back(temp);
            return;
        }
        if(sum > target)
            return;
        for(int i = idx; i < candidates.size(); i++) {
            if(i > idx && candidates[i] == candidates[i-1])
                continue;
            if(sum + candidates[i] > target)
                break;
            temp.push_back(candidates[i]);
            dfs(candidates, target, sum + candidates[i], i + 1);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(candidates, target, 0, 0);
        return ans;
    }
};