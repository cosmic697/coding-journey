class Solution {
public:

    int m,n;
    int total = 0;
    int ans = 0;
    void helper(vector<vector<int>>& grid, int i, int j, int count){
        if(i < 0 || j < 0 || i >= m || j >= n ||grid[i][j] == -1)return;
        if(grid[i][j]==2){if(count == total){ans++;}return;}
        int temp = grid[i][j];
        grid[i][j]=-1;
        helper(grid,i+1,j,count+1);
        helper(grid,i-1,j,count+1);
        helper(grid,i,j+1,count+1);
        helper(grid,i,j-1,count+1);
        grid[i][j]=temp;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int a =0;
        int b =0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]!=-1)total++;
                if(grid[i][j]==1){
                    a=i;
                    b=j;
                }
            }
        }
        helper(grid,a,b,1);
        return ans;
    }
};

