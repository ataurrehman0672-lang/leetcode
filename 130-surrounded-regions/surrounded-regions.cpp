class Solution {
public:
    int dx[4]={0,0,1,-1};
        int dy[4]={1,-1,0,0};
void dfs(vector<vector<char>>& grid, vector<vector<int>>&vis, int i, int j, int n, int m){
  for(int k=0;k<4;k++){
    int x=i+dx[k];
    int y=j+dy[k];
    if(x>=0&&x<n&&y>=0&&y<m&&vis[x][y]==0 && grid[x][y]=='O'){
        vis[x][y]=1;
        dfs(grid,vis,x,y,n,m);
    }
  }

}
    void solve(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
    
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0|| j==0 || i==n-1 || j==m-1){

                if(vis[i][j]==0 && grid[i][j]=='O'){
                     vis[i][j]=1;
                    dfs(grid,vis,i,j,n,m);
                }


                }
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==0){
                    grid[i][j]='X';
                }
                else{
                    grid[i][j]='O';
                }
            }
        }

        
    }
};