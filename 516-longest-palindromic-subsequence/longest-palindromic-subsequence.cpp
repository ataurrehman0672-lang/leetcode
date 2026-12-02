class Solution {
public: 
int fxn(string &str1, string &str2,int n, int m){
       vector<vector<int>>dp(n+1,vector<int>(m+1,0));
       for(int i=1;i<n+1;i++){
           for(int j=1;j<m+1;j++){

               if(str1[i-1]==str2[j-1]){
                   dp[i][j]=1+dp[i-1][j-1];
               }
               else{
               dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
               }
           }
       }
       return dp[n][m];
   }
    int longestPalindromeSubseq(string str1) {
        int n=str1.size();
        string str2=str1;
        reverse(str2.begin(),str2.end());
       
        int m=str2.size();
    return fxn(str1,str2,n,m);


        
    }
};