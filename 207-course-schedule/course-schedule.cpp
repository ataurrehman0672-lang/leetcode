class Solution {
public:
    bool canFinish(int num ,vector<vector<int>>& pre) {
        vector<int>indeg(num,0);
        vector<vector<int>>adj(num);
        for(int i=0;i<pre.size();i++){
            int v=pre[i][0];
            int u=pre[i][1];
            adj[u].push_back(v);
        }
        for(int i=0;i<num;i++){
         for(auto v:adj[i]){
            indeg[v]++;
         }

        }
        queue<int>q;
        vector<int>ans;

          for(int i=0;i<num;i++){
         if(indeg[i]==0){
            q.push(i);
         }
          }
         while(!q.empty()){
            int u=q.front();
            q.pop();
            ans.push_back(u);
            for(auto v:adj[u]){
                indeg[v]--;
                if(indeg[v]==0){
                    q.push(v);
                }
            }











         }

        
        
        for(int i=0;i<num;i++){
            if(indeg[i]!=0) return false;
        }
        return true;

        
    }
};