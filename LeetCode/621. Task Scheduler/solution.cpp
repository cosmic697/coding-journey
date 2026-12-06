class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int m =  tasks.size();
        vector<int>freq(26,0);
        int maxf = 0;
        for(char ch:tasks){
            freq[ch-'A']++;
            maxf = max(maxf,freq[ch-'A']);
        }
        int maxc=0;
        for(int f:freq){
            if(f==maxf){
                maxc++;
            }
        }
        int ans = (maxf-1)*(n+1)+maxc;
        return max((int)tasks.size(),ans);
    }
};