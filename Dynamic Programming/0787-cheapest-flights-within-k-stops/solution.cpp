class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for(auto it:flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        queue<pair<int,pair<int,int>>>q;
        vector<int>rate(n,1e9);
        q.push({0,{src,0}});
        rate[src]=0;
        while(!q.empty()){
            int steps = q.front().first;
            int from = q.front().second.first;
            int curr = q.front().second.second;
           
            q.pop();
            if(steps > k) continue;
            for(auto it:adj[from]){
                int to = it.first;
                int rate2 = it.second;
                if(curr+rate2<rate[to]){
                    rate[to] = curr+rate2;
                    
                    q.push({steps+1,{to,curr+rate2}});
                }
            }
        }
   return rate[dst] == 1e9 ? -1 : rate[dst];
    }
};