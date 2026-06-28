class Solution {
public:
     vector<vector<int>>bfs(vector<vector<int>>&image,vector<vector<int>>& vis,int sr,int sc,int color){
        int n = image.size();
        int m = image[0].size();
        vis[sr][sc] = 1;
        queue<pair<int,int>> q;
        q.push({sr,sc});
        
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            
                for(int i=0;i<4;i++){
                    int nr = r + delRow[i];
                int nc = c + delCol[i];
                    if(nr>=0&&nr<n&&nc>=0&&nc<m&&image[nr][nc]==image[sr][sc] && !vis[nr][nc]){
                        vis[nr][nc]=1;
                        image[nr][nc]=color;
                        q.push({nr,nc});
                    }
                }
            
        }
        image[sr][sc] = color;
     return image;
     }
    
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        if (image[sr][sc] == color) {
            return image;
        }
        return bfs(image,vis,sr,sc,color);
    }
};

// for(int i=0;i<n;i++){
//             for(int j=0;j<n;j++){
//                 if(!vis[i][j]){
//                     bfs(image,vis,sr,sc,color);
//                 }
//             }
//         }
//     }