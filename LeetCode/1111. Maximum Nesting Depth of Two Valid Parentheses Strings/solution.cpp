class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        vector<int> ans;
        int a = 0;
        for (char c : seq) {
            if (c == '(') {
                a++;
                ans.push_back(a % 2);
            } 
            else {
                ans.push_back(a % 2);
                a--;
            }
        }
        return ans;
    }
};