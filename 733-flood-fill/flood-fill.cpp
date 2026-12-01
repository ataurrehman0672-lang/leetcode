class Solution {
public:

void dfs(vector<vector<int>>& image, int i, int j, int color, int srccolor, int n, int m){
image[i][j]=color;
     int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for(int k=0;k<4;k++){
        int  x=i+dx[k];

            int  y=j+dy[k];
             if(x >= 0 && y >= 0 && x < n && y < m &&
               image[x][y] == srccolor){
                dfs(image,x,y,color,srccolor,n,m);
               }
        }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        int srccolor=image[sr][sc];
        if(srccolor == color) return image;
       dfs(image,sr,sc,color,srccolor,n,m);
       return image;
        
    }
};