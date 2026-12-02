class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        vector<int>dp(n,1);
        for(int i=0;i<n;i++){
            for(int p=0;p<i;p++){
                if(nums[i]>nums[p]){
                    dp[i]=max(dp[i],1+dp[p]);
                }
            }
            ans=max(dp[i],ans);

        }
        return ans;
    }
};