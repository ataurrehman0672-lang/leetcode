class Solution {
public:
    string kthDistinct(vector<string>& nums, int k) {
        int n=nums.size();
        map<string,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        for(auto it:nums){
           
            if(freq[it]==1){
                k--;
                 if(k==0) return it;
            }
        }
        return "";
        
    }
};