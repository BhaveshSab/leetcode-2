class Solution {
    bool solve(bool graph[101][101], int m, int n, int node, vector<int>& colors) {
        if (node == n) return true;
        for (int c = 1; c <= m; c++) {
            bool ok = true;
            for (int v = 0; v < n; v++) {
                if (graph[node][v] && colors[v] == c) {
                    ok = false;
                    break;
                }
            }
            if (!ok) continue;
            colors[node] = c;
            if (solve(graph, m, n, node + 1, colors)) return true;
            colors[node] = 0;
        }
        return false;
    }
public:
    bool graphColoring(bool graph[101][101], int m, int n) {
        vector<int> colors(n, 0);
        return solve(graph, m, n, 0, colors);
    }
};