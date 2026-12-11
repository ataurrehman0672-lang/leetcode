class Solution {
public:
int dx[8]={0,0,1,-1,1,-1,1,-1};
int dy[8]={1,-1,0,0,1,-1,-1,1};

int bfs(vector<vector<int>>& grid, int i, int j, int n){
 queue<pair<pair<int,int>,int>> q;
    q.push({{i,j},1});
    grid[i][j]=1;
    
    while(!q.empty()){
        int ui=q.front().first.first;
        int uj=q.front().first.second;
        int dist=q.front().second;
        q.pop();

        for(int k=0;k<8;k++){
            int x=ui+dx[k];
            int y=uj+dy[k];
            if(x==n-1 && y==n-1) return dist+1;
            if(x>=0&&x<n&&y>=0&&y<n&&grid[x][y]==0){
                grid[x][y]=1;
                q.push({{x,y},dist+1}); 
            }
        }




    }
    







return -1;

}
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(n==1 && grid[0].size()==1 && grid[0][0]==0) return 1;
    if(grid[0][0]!=0 || grid[n-1][n-1]!=0) return -1;
    int ans=0;

  return  bfs(grid,0,0,n);

 
    }
};