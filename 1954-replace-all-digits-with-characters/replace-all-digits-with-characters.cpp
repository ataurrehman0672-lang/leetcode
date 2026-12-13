class Solution {
public:
char shift(char ch, int n){
    int k=ch-'0';
    k=k+n;
    char ans=k+'0';
    return ans;

}
    string replaceDigits(string s) {
        int  n=s.size();
        string ans="";
        for(int i=0;i<n;i++){
            if(s[i]>='a' && s[i]<='z'){
                ans+=s[i];
            }
            else{
                int p=s[i]-'0';
                char ch=shift(s[i-1],p);
                ans+=ch; 


            }
     


        }
        return ans;
    }
};