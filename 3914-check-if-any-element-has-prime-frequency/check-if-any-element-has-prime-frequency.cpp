class Solution {
public:

bool isprime(int n){
    if(n==0 || n==1) return false;
    for(int i=2;i<n;i++){
        if(n%i==0) return false;
    }
    return true;
}
    bool checkPrimeFrequency(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        for(auto it: freq){
            if(isprime(it.second)) return true;
        }
        return false;
        
    }
};