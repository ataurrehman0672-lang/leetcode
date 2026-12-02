class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
      int dx[]={0,0,1,-1};
int dy[]={1,-1,0,0};
        int time=0;
int fresh=0;
 queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    
                    q.push({i,j});

                }
                if(grid[i][j]==1){
                    fresh++;
                }
            }
        }

        while(!q.empty() && fresh > 0){
            int sz=q.size();
            while(sz--){
            int ui=q.front().first;
            int uj=q.front().second;
             q.pop();
            for(int k=0;k<4;k++){
                int x=ui+dx[k];
                int y=uj+dy[k];

                if(x>=0&&x<n&&y>=0 &&y<m && grid[x][y]==1){
                    grid[x][y]=2;
                    q.push({x,y});
                   fresh--;
                }
              

            }

            }
            time++;

        }
        if(fresh==0) return time;
        return -1;

        
    }
};