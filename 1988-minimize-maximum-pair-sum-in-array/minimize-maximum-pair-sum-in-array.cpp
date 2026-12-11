class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0;
        int j=n-1;
        int ans=INT_MIN;
        while(i<j){
            int a=nums[i]+nums[j];
            ans=max(ans,a);
            i++;
            j--;

        }

        return ans;
    }
};