class Solution {
public:

int dx[4]={0,0,-1,1};
int dy[4]={1,-1,0,0};

void dfs(vector<vector<int>>& land, int i, int j, int n, int m,int &r2, int &c2){
land[i][j]=0;

 r2=max(i,r2);
 c2=max(j,c2);

    for(int k=0;k<4;k++){
        int x=i+dx[k];
        int y=j+dy[k];
        if(x>=0&&x<n&&y>=0&&y<m&&land[x][y]==1){
            land[x][y]=0;
            dfs(land,x,y,n,m,r2,c2);
        }
    }

    
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                   int r1=i;
                   int c1=j;
                   int r2=-1;
                   int c2=-1;
                    dfs(land,i,j,n,m,r2,c2);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
        
    }
};