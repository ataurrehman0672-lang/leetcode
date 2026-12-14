class Solution {
public:
int dx[4]={1,-1,0,0};
int dy[4]={0,0,1,-1};
    int minimumEffortPath(vector<vector<int>>& h) {
        int n=h.size();
        int m=h[0].size();
             priority_queue<
    pair<int,pair<int,int>>,
    vector<pair<int,pair<int,int>>>,
    greater<pair<int,pair<int,int>>>
> q;
               vector<vector<int>>dist(n,vector<int>(m,1e9));
               q.push({0,{0,0}});
               dist[0][0]=0;

               while(!q.empty()){
                int ux=q.top().second.first;
                int uy=q.top().second.second;
                int diff=q.top().first;

q.pop();

             

             for(int k=0;k<4;k++){
                int x=ux+dx[k];
                int y=uy+dy[k];
                if(x>=0&&x<n&&y>=0&&y<m){
                    int newdiff=abs(h[ux][uy] - h[x][y]);
                newdiff=max(diff,newdiff);
             

             if(newdiff<dist[x][y]){
                dist[x][y]=newdiff;
                q.push({newdiff,{x,y}});
             }

                }
             }





               }

return dist[n-1][m-1];
        
    }
};