class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int sum=0;
                if((j-i+1) %2==1){
                    for(int k=i;k<=j;k++){
                        sum+=nums[k];
                    }
                    ans+=sum;

                }

            }
        }
        return ans;
    }
};