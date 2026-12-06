class Solution {
public:
    double tol = 1e-6;
    bool dfs(vector<double>nums){
        if(nums.size()==1){return abs(nums[0]-24.0)<tol;}
        int n = nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                double a=nums[i];
                double b=nums[j];
                vector<double>temp;
                for(int k=0;k<n;k++){
                    if(k!=i && k!=j){temp.push_back(nums[k]);}
                }
                vector<double>re = {a+b,a-b,b-a,a*b};
                if(abs(b)>tol){re.push_back(a/b);}
                if(abs(a)>tol){re.push_back(b/a);}
                for(auto it : re){
                    temp.push_back(it);
                    if(dfs(temp))return true;
                    temp.pop_back();
                }
            }
        }
        return false;
    }
    bool judgePoint24(vector<int>& cards) {
        vector<double>num(cards.begin(),cards.end());
        return dfs(num);
    }
};