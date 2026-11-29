class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>deg(n+1,0);

        for(int i=0;i<n-1;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            deg[u]++;
            deg[v]++;



        }
        int maxi=0;
        int ans=-1;
        for(int i=1;i<=n;i++){
            if(deg[i]>maxi){
                maxi=deg[i];
                ans=i;
            }
        }
        return ans;
        
    }
};