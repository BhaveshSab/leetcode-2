class Solution {
public:
    int lengthOfLongestSubstringKDistinct(string s, int k) {
        unordered_map<char, int> cnt;
        int best = 0, l = 0;
        for (int r = 0; r < s.size(); r++) {
            cnt[s[r]]++;
            while ((int)cnt.size() > k) {
                if (--cnt[s[l]] == 0) cnt.erase(s[l]);
                l++;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};