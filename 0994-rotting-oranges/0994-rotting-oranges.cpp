class Solution {
public:
    void fun(int i,int j,int t,vector<vector<int>>& grid,vector<vector<int>>& vis){
        int n=grid.size(),m=grid[0].size();

        if(i<0||j<0||i>=n||j>=m||grid[i][j]==0) return;

        if(vis[i][j]!=-1&&vis[i][j]<=t) return;

        vis[i][j]=t;

        fun(i+1,j,t+1,grid,vis);
        fun(i-1,j,t+1,grid,vis);
        fun(i,j+1,t+1,grid,vis);
        fun(i,j-1,t+1,grid,vis);
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,-1));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    fun(i,j,0,grid,vis);
                }
            }
        }

        int ans=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    if(vis[i][j]==-1) return -1;
                    ans=max(ans,vis[i][j]);
                }
            }
        }

        return ans;
    }
};