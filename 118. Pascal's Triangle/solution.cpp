class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int i = 0;

        for(int k = 0; k < numRows; k++) {
            i++;
            vector<int> temp;

            for(int n = 0; n < i; n++) {
                if(n == 0 || n == i-1) {
                    temp.push_back(1);
                }
                else {
                    temp.push_back(ans[k-1][n-1] + ans[k-1][n]);
                }
            }

            ans.push_back(temp);
        }

        return ans;
    }
};