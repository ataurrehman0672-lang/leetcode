class Solution {
public:
int ans=0;
void dfs(vector<vector<char>>& grid, vector<vector<char>>& vis, int i, int j, int n, int m){
    vis[i][j]=1;
     int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for(int k=0;k<4;k++){
        int  x=i+dx[k];

            int  y=j+dy[k];

            if(x >= 0 && y >= 0 && x < n && y < m){
                if(grid[x][y]=='1' && vis[x][y]==0){
                    dfs(grid,vis,x,y,n,m);
                }

            }
        }


}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<char>>vis(n,vector<char>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==0 && grid[i][j]=='1'){
                    dfs(grid,vis,i,j,n,m);
                    ans++;
                }
            }
        }
        return ans;

        
    }
};