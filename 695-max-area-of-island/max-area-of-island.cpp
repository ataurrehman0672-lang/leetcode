class Solution {
public:

    int dx[4] = {0, 0, -1, 1};
    int dy[4] = {1, -1, 0, 0};
int bfs(vector<vector<int>>& grid, int i, int j, int n, int m, vector<vector<int>>&vis){

    int area=1;
queue<pair<int,int>>q;
q.push({i,j});
  vis[i][j] = 1;


while(!q.empty()){
     int x = q.front().first;
int y = q.front().second;
q.pop();

    for(int k=0;k<4;k++){
  
       int newi=x+dx[k];
       int newj=y+dy[k];

     

       if(newi >= 0 && newi < n &&
                   newj >= 0 && newj < m &&
                   grid[newi][newj] == 1 &&
                   vis[newi][newj] == 0) {

                    vis[newi][newj] = 1;
                    q.push({newi,newj});

                    area++;
                }
        






    }









}






return area;



}
   
// int  dfs(vector<vector<int>>& grid, int i, int j, int n, int m){

// if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0){
//     return 0;
// }

// grid[i][j]=0;

// return 1+ dfs(grid,i+1,j,n,m)+ dfs(grid,i-1,j,n,m)+ dfs(grid,i,j+1,n,m)+ dfs(grid,i,j-1,n,m);



// }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;
     vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int count=bfs(grid,i,j,n,m,vis);
                   if(count>ans){
                    ans=count;
                   }
                   
                }




            }
        }
        
        return ans;
        }
        
    
};