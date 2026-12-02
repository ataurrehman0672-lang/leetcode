class Solution {
public:
int dp[501][501];
int fxn(string &s,int i, int j){
    if(i>=j){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    if(s[i]==s[j]){
        return dp[i][j]=fxn(s,i+1,j-1);
    }
    else{
        return dp[i][j]=min(1+fxn(s,i+1,j),1+fxn(s,i,j-1));
    }
}
    int minInsertions(string s) {
        int n=s.size();
   
      memset(dp,-1,sizeof(dp));

        return fxn(s,0,n-1);
        
    }
};