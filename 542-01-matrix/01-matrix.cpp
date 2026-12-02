class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>>dist(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        int dx[]={0,0,-1,1};
        int dy[]={1,-1,0,0};
        while(!q.empty()){
            int ui=q.front().first;
            int uj=q.front().second;

            q.pop();
            for(int k=0;k<4;k++){
                int x=ui+dx[k];
                int y=uj+dy[k];

                if(x>=0 && x<n && y>=0 && y<m && dist[x][y]==-1){
                    dist[x][y]=1+dist[ui][uj];
                    q.push({x,y});
                }




            }




        }
       return dist;
        
    }
};