class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n =  points.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>heap;
        vector<bool>visited(n,false);
        heap.push({0,0});

        int ans = 0;
        int count = 0;

        while(!heap.empty() && count<n){
            auto[cost,u]=heap.top();
            heap.pop();
            if(visited[u])continue;
            visited[u]=true;
            count++;
            ans+=cost;
            for(int i =0;i<n;i++){
                if(!visited[i]){
                    int dist = abs(points[u][0]-points[i][0])+abs(points[u][1] - points[i][1]);
                    heap.push({dist,i});
                }
            }

        }
        return ans;
    }
};