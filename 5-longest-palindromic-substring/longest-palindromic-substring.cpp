class Solution {
public:
bool ispal(string &s, int i, int j){
    while(i<j){
        if(s[i]!=s[j]) return false;
        i++;
        j--;
    }
    return true;
}
    string longestPalindrome(string s) {
        int n=s.size();
        int i=0;
        int j=0;
        string  ans="";
        int maxi=0;
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(ispal(s,i,j)){
                if(j-i+1>maxi){
                ans=s.substr(i, j - i + 1);
                maxi=j-i+1;
            }
        }
      }
      }
return ans;
        
        
    }
};