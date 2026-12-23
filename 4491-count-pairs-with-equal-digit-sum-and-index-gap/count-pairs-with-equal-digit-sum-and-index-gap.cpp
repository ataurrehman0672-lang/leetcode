class Solution {
public:
int fxn(int n){
    int ans=0;
    while(n>0){
        ans+=n%10;
        n/=10;
    }
    return ans;
}
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
       long long ans=0;
        unordered_map<int,int>mpp;
        vector<int>sum(n,0);
        for(int i=0;i<n;i++){
            
            sum[i]=fxn(nums[i]);
        }
     
     for(int i=0;i<n;i++){

        if(i-d>=0){
 mpp[sum[i-d]]++;
 ans+=mpp[sum[i]];         
        }






     }












        return ans;
        
    }
};