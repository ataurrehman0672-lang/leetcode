class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<int>dp(n,1);
        vector<int>count(n,1);
        for(int i=0;i<n;i++){
            for(int  p=0;p<i;p++){
                if(nums[i]>nums[p]){
                    if(dp[i]<1+dp[p]){
                        dp[i]=1+dp[p];
                        count[i]=count[p];

                    }
                    else if(dp[i]==1+dp[p]){
                        count[i]+=count[p];
                
                    }
                }
            }
        }
        
        int lis=1;
        for(int i=0;i<n;i++){
       if(dp[i]>lis){
        lis=dp[i];
       }

        }
        
        for(int i=0;i<n;i++){
            if(dp[i]==lis){
                ans+=count[i];
            }
        }

return ans;
        
    }
};