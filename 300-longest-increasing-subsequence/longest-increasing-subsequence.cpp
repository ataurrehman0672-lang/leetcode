class Solution {
public:
int dp[2501][2501];
int fxn(vector<int>& nums,int i, int n, int p){
    if(i>=n) return 0;
if(dp[i][p+1]!=-1) return dp[i][p+1];
    int exc=fxn(nums,i+1,n,p);
    int pick=0;

    if( p==-1 || nums[i]>nums[p]){
        pick=1+fxn(nums,i+1,n,i);


    }
    return  dp[i][p+1]=max(pick,exc);
}
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        memset(dp,-1,sizeof(dp));
        return fxn(nums,0,n,-1);
        
    }
};