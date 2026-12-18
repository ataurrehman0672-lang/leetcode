class Solution {
public:
    int minAddToMakeValid(string s) {
        int n=s.size();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(!st.empty() && s[i]==')' && st.top()=='(') st.pop();
            else st.push(s[i]);
        } 
        int open=0;
       
        while(!st.empty()){
          
            open++;
            st.pop();
            
        }   
      
        return open;    
    }
};