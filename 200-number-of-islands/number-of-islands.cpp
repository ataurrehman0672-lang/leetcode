class Solution {
public:
int ans=0;
void dfs(vector<vector<char>>& grid, vector<vector<char>>& vis, int i, int j, int n, int m){
    vis[i][j]=1;
     int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        queue<pair<int,int>>q;
        q.push({i,j});

        while(!q.empty()){
          

            int x=q.front().first;
            int y=q.front().second;
              q.pop();
             for(int k=0;k<4;k++){

            int newi=x+dx[k];
            int newj=y+dy[k];


            if(newi>=0 && newi<n && newj>=0 && newj<m && grid[newi][newj]=='1' && vis[newi][newj]==0){
                vis[newi][newj]=1;
                q.push({newi,newj});

             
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