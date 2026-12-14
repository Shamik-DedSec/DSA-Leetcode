class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int  n=grid.size(),m=grid[0].size();
        int dx[]={-1,0,1,0};
        int dy[]={0,1,0,-1};
        int bit[]={1,2,4,8};

        vector<vector<int>> vis(n,vector<int>(m,-1));
        queue<pair<int,int>> q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==0&&(grid[i][j]&1)) || (j==m-1&&(grid[i][j]&2)) || (i==n-1&&(grid[i][j]&4)) || (j==0&&(grid[i][j]&8))){

                    vis[i][j]=1;
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();

            if(x==target[0]&&y==target[1]){
                return vis[x][y];
            }
            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];

                if(nx>=0&&ny>=0&&nx<n&&ny<m&&(grid[x][y]&bit[k]) && vis[nx][ny]==-1){
                   vis[nx][ny]=vis[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }
        return -1;
    }
};