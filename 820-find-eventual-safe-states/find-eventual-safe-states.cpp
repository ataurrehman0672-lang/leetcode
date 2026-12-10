class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& adj2) {
        int n=adj2.size();
           vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(auto v:adj2[i]){
                adj[v].push_back(i);
            }
            
        }
       
        vector<int>outdeg(n,0);
        for(int i=0;i<n;i++){
            for(auto v:adj2[i]){
                outdeg[i]++;
            }
        }
     
   
        queue<int>q;
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(outdeg[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int u=q.front();

            q.pop();
            ans.push_back(u);
        for(auto v:adj[u]){
            outdeg[v]--;
            if(outdeg[v]==0){
                q.push(v);
            }
        }



         }




        sort(ans.begin(),ans.end());
        
        return ans;
        
    }
};