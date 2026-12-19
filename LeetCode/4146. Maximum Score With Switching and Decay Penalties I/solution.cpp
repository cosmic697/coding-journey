class Solution {
public:
    const long long N = LLONG_MIN/4;
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        vector<vector<long long>>prev(3,vector<long long>(n+1,N));
        vector<vector<long long>>curr(3,vector<long long>(n+1,N));

        for(int i=0;i<3;i++){
            prev[i][1]=events[0][i];
        }
        for(int i=1;i<n;i++){   
            curr[0]=vector<long long>(n+1,N);
            curr[1]=vector<long long>(n+1,N);
            curr[2]=vector<long long>(n+1,N);

            for(int c = 0;c<3;c++){
                long long mx = N;
                for(int pr=0;pr<3;pr++){
                    if(pr==c)continue;
                    for(int k=1;k<=i;k++){
                        if(prev[pr][k]==N)continue;
                        mx = max(mx,prev[pr][k]-transitionCost[pr][c]);
                    }
                }
                if(mx!=N){curr[c][1]=mx+events[i][c];}
                for(int k =1;k<=i;k++){
                    if(prev[c][k]==N)continue;
                    long long sc = prev[c][k]+events[i][c]-1LL*decay[c]*k;
                    curr[c][k+1]=sc;
                }
            }
            prev =curr;     
        }
        long long ans = N;
        for(int s =0;s<3;s++){
            for(int k=1;k<=n;k++){
                ans = max(ans,prev[s][k]);
            }
        }
        return ans;
        
    }
};