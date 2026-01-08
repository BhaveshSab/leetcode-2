class Solution {
public:
    int djistra(vector<vector<int>>& grid,vector<vector<int>>dist,int n,int derow[],int decol[] ){
        dist[0][0]=0;
        queue<pair<int, pair<int, int>>> q;
        if (grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;
        q.push({1,{0,0}});
        if (grid[0][0]==0 && grid.size()==1) return 1;
        
        while(!q.empty()){
            auto it = q.front();
            int disttt = it.first;
        int si=it.second.first;
        int sj = it.second.second;
        q.pop();
            for(int i=0;i<8;i++){
                int nrow = derow[i]+si;
                int ncol=decol[i]+sj;
            if(nrow >= 0 && ncol >= 0 &&nrow<n&&ncol<n&&grid[nrow][ncol]==0 && disttt + 1 <dist[nrow][ncol]){
                dist[nrow][ncol] = 1 + disttt;
                if(nrow==n-1 && ncol==n-1) {   
                   return dist[nrow][ncol]=disttt+1;
            }
           q.push({1 + disttt, {nrow, ncol}}); 
            }
            }
        }

        return -1;

    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dist(n, vector<int>(n, 1e9));
       int derow[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int decol[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        int ans = djistra(grid,dist,n,derow,decol);
        return ans;


    }
};