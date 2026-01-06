class Solution {
public:
    bool dfs(vector<vector<int>>& graph,vector<int>& vis,int node,int clr){
         vis[node]=clr;
      for(auto it: graph[node]){
            if(vis[it]==-1){
                if(dfs(graph, vis, it, !clr) == false) return false;
            }
          else if(vis[it]==clr){
            return false;
          }
            
      }  
    return true;
    }

    
    bool isBipartite(vector<vector<int>>& graph) {
      int n=graph.size();
      int m = graph[0].size();
      vector<int>vis(n,-1);
      int clr = 1;
    int node=0;
      for(int i=0;i<n;i++){
        if(vis[i]==-1){
            if(dfs(graph,vis,i,clr)==false){return false;}
        }
      }
     return true;  
    }
};