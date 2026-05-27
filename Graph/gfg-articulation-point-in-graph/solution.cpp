class Solution {
    int timer = 0;

    void dfs(int u, int parent, vector<vector<int>>& adj, vector<int>& disc,
             vector<int>& low, vector<bool>& ap) {
        disc[u] = low[u] = ++timer;
        int children = 0;
        for (int v : adj[u]) {
            if (!disc[v]) {
                children++;
                dfs(v, u, adj, disc, low, ap);
                low[u] = min(low[u], low[v]);
                if (parent != -1 && low[v] >= disc[u]) ap[u] = true;
            } else if (v != parent) {
                low[u] = min(low[u], disc[v]);
            }
        }
        if (parent == -1 && children > 1) ap[u] = true;
    }
public:
    vector<int> articulationPoints(int V, vector<vector<int>>& adj) {
        vector<int> disc(V, 0), low(V, 0);
        vector<bool> ap(V, false);
        for (int i = 0; i < V; i++)
            if (!disc[i]) dfs(i, -1, adj, disc, low, ap);
        vector<int> res;
        for (int i = 0; i < V; i++)
            if (ap[i]) res.push_back(i);
        if (res.empty()) res.push_back(-1);
        return res;
    }
};