class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int best = 0, mask = 0;
        for (int bit = 30; bit >= 0; bit--) {
            mask |= (1 << bit);
            unordered_set<int> prefixes;
            for (int x : nums) prefixes.insert(x & mask);
            int cand = best | (1 << bit);
            bool ok = false;
            for (int p : prefixes) {
                if (prefixes.count(p ^ cand)) {
                    ok = true;
                    break;
                }
            }
            if (ok) best = cand;
        }
        return best;
    }
};