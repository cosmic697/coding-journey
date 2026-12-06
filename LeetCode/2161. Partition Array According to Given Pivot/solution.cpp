class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {

        vector<int> ans, greater;
        int equal = 0;

        for (int x : nums) {
            if (x < pivot) {
                ans.push_back(x);
            }
            else if (x == pivot) {
                equal++;
            }
            else {
                greater.push_back(x);
            }
        }
        while (equal--) {
            ans.push_back(pivot);
        }
        ans.insert(ans.end(), greater.begin(), greater.end());

        return ans;
    }
};