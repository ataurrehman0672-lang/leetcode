class Solution {
public:
int ans=0;
    
      

void dfs(vector<vector<int>>& grid,vector<vector<int>>&vis, int i, int j,int n, int m){

    vis[i][j]=1;
      int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
    for(int k=0;k<4;k++){
        int x=i+dx[k];
        int y=j+dy[k];

        if(x>=n || y>=m || x<0 || y<0 || grid[x][y]==0){
            ans++;
        }
        else if(vis[x][y]==0){
            dfs(grid,vis,x,y,n,m);


        }
    }
    
    











}
    int islandPerimeter(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && vis[i][j]==0){
                    dfs(grid,vis,i,j,n,m);
                    return ans;


                }










            }
        }
        return ans;
        
    }
};