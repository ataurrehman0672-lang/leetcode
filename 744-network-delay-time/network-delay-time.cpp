class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(int i=0;i<times.size();i++){
            int u=times[i][0];
            int v=times[i][1];
            int t=times[i][2];
            adj[u].push_back({v,t});
        }

priority_queue<pair<int,int>,
               vector<pair<int,int>>,
               greater<pair<int,int>>> q;
               

               vector<int>dist(n+1,1e9);
               dist[k]=0;
               q.push({0,k});


               while(!q.empty()){
                int lastd=q.top().first;
                int u=q.top().second;


                q.pop();


                if(lastd>dist[u]) continue;

                for(auto it:adj[u]){
                    int v=it.first;
                    int wt=it.second;
                    if(wt+lastd<dist[v]){
                        dist[v]=wt+lastd;
                        q.push({dist[v],v});
                    }
                }













               }



int ans=0;
for(int i=1;i<=n;i++){
    ans=max(ans,dist[i]);
}
if(ans==1e9) return -1;

return ans;

        
    }
};