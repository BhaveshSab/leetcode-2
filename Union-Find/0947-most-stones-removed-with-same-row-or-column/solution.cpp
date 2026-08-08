class Solution {
    unordered_map<int, int> parent;

    int find(int x) {
        if (!parent.count(x)) parent[x] = x;
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
public:
    int removeStones(vector<vector<int>>& stones) {
        for (auto& s : stones) {
            int a = find(s[0]);
            int b = find(s[1] + 10001);
            parent[a] = b;
        }
        unordered_set<int> comps;
        for (auto& s : stones) comps.insert(find(s[0]));
        return stones.size() - comps.size();
    }
};