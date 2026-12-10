class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
   
        for(int j=0;j<op.size();j++){
           if(mpp.find(op[j][0])!=mpp.end()){
            int idx=mpp[op[j][0]];

            nums[idx]=op[j][1];
           
                 mpp.erase(op[j][0]);
            mpp[op[j][1]] = idx;
        }}
     
        return nums;
    }
};