class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>deg(n+2,0);
        for(int i=0;i<n;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            deg[u]++;
            deg[v]++;
            
        }
        int ans=-1;
        int maxi=0;
        for(int i=1;i<=n+1;i++){
           if(maxi<deg[i]){
            maxi=deg[i];
            ans=i;
           }

        }
return ans;
        
    }
};