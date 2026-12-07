class Solution {
public:
    int ladderLength(string beginword, string endword, vector<string>& wordlist) {
        unordered_set<string>st(wordlist.begin(),wordlist.end());
        if(st.find(endword)==st.end()) return 0;
        queue<pair<string,int>>q;
        q.push({beginword,1});

        while(!q.empty()){
            string word=q.front().first;
            int step=q.front().second;
            q.pop();

            if(word==endword) return step;

      
            for(int i=0;i<word.size();i++){
char ori=word[i];
                for(char j='a';j<='z';j++){
                    word[i]=j;

                    if(st.find(word)!=st.end()){
                        q.push({word,step+1});
                        st.erase(word);
                    }



                }
                word[i]=ori;


            }









        }
        return 0;
    }
};