class Solution {
public:
    int minSwaps(string s) {
        int n=s.size();
        stack<char>st;
        for(int i=0;i<n;i++){
           
            if( !st.empty() && st.top()=='[' && s[i]==']') st.pop();
            else{
            st.push(s[i]);
            }
        }
        int open=0;
        while(!st.empty()){
            if(st.top()=='[') open++; 
            st.pop();
                    }
                    cout<<open<<endl;
                    return (open+1)/2;
        
    }
};