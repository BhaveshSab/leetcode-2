class Solution {
public:
    int minimumMultiplications(vector<int>& arr, int start, int end) {
        const int MOD = 100000;
        if (start == end) return 0;
        vector<int> dist(MOD, -1);
        queue<int> q;
        dist[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int a : arr) {
                int nxt = (int)((long long)cur * a % MOD);
                if (dist[nxt] != -1) continue;
                dist[nxt] = dist[cur] + 1;
                if (nxt == end) return dist[nxt];
                q.push(nxt);
            }
        }
        return -1;
    }
};