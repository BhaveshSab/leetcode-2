class Solution {
    int timer = 0;
    vector<vector<int>> res;

    void dfs(int u, int parent, vector<vector<int>>& adj, vector<int>& tin, vector<int>& low) {
        tin[u] = low[u] = ++timer;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (tin[v]) {
                low[u] = min(low[u], tin[v]);
            } else {
                dfs(v, u, adj, tin, low);
                low[u] = min(low[u], low[v]);
                if (low[v] > tin[u]) res.push_back({u, v});
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for (auto& c : connections) {
            adj[c[0]].push_back(c[1]);
            adj[c[1]].push_back(c[0]);
        }
        vector<int> tin(n, 0), low(n, 0);
        timer = 0;
        res.clear();
        dfs(0, -1, adj, tin, low);
        return res;
    }
};