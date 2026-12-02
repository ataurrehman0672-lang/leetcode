class Solution {
public:
int dp[101];
int fxn(vector<int>& nums, int i, int n ){
    if(i>=n) return 0;

    if(dp[i]!=-1) return dp[i];

    int skip=fxn(nums,i+1,n);
    int pick=nums[i]+fxn(nums,i+2,n);

    return dp[i]= max(pick,skip);
}
    int rob(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        int n=nums.size();
        if(n==1) return nums[0];
        int i=0;
        int a=fxn(nums,i,n-1);
          memset(dp,-1,sizeof(dp));
        int b=fxn(nums,i+1,n);
        return max(a,b);
        
    }
};