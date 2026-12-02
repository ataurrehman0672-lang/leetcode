class Solution {
public:

    int lengthOfLIS(vector<int>& nums) {
        vector<int>lis;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(lis.empty() || nums[i]>lis.back()){
                lis.push_back(nums[i]);
            }
            else{
                int idx=lower_bound(lis.begin(),lis.end(),nums[i])-lis.begin();
                lis[idx]=nums[i];
            }
        }
        return lis.size();
        
    }
};