class Solution {
public:
int dp[20001];
int fxn(vector<int>& freq, int i, int n){
    if(i>=n) return 0;
      if(dp[i]!=-1) return dp[i];

    int pick=i*freq[i]+fxn(freq,i+2,n);
    int skip=fxn(freq,i+1,n);
    return dp[i]=max(pick,skip);
}
    int deleteAndEarn(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        int n=nums.size();
         vector<int>freq(20001,0);
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }

        return fxn(freq,0,freq.size()-1);
    }
};