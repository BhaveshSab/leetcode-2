class Solution {
    int m, n;

    void dfs(vector<vector<int>>& grid, int i, int j, int di, int dj, vector<pair<int, int>>& shape) {
        if (i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0) return;
        grid[i][j] = 0;
        shape.push_back({di, dj});
        dfs(grid, i + 1, j, di + 1, dj, shape);
        dfs(grid, i - 1, j, di - 1, dj, shape);
        dfs(grid, i, j + 1, di, dj + 1, shape);
        dfs(grid, i, j - 1, di, dj - 1, shape);
    }
public:
    int numDistinctIslands(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        set<vector<pair<int, int>>> shapes;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j]) {
                    vector<pair<int, int>> shape;
                    dfs(grid, i, j, 0, 0, shape);
                    shapes.insert(shape);
                }
        return shapes.size();
    }
};