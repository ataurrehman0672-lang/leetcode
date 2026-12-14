class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n=score.size();
        int m=score[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(score[i][k]>score[j][k]){

                    for(int p=0;p<m;p++){

                        swap(score[i][p],score[j][p]);



                    }






                }

            }
       
        }      
        return score;

    }
};