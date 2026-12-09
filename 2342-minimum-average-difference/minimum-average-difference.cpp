class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long  sum1=0;
    long long sum2=0;
    long long  sum=0;
   for(int i=0;i<n;i++){
    
    sum+=nums[i];
   }
int ans=INT_MAX;
int temp=0;

       for(int i=0;i<n;i++){
       
        sum1+=nums[i];
       
        sum2=sum-sum1;
     long long a=sum1/(i+1);
     long long b=0;

     if(i!=n-1){
        b=sum2/(n-(i+1));
        
     }

       
       if(abs(a-b)<ans){
        temp=i;
        ans=abs(a-b);

       }
       } 
       return temp;
    }
};