class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {};
        for (char c : tasks) cnt[c - 'A']++;
        int maxFreq = 0, maxCount = 0;
        for (int i = 0; i < 26; i++) {
            if (cnt[i] > maxFreq) {
                maxFreq = cnt[i];
                maxCount = 1;
            } else if (cnt[i] == maxFreq) {
                maxCount++;
            }
        }
        int slots = (maxFreq - 1) * (n + 1) + maxCount;
        return max((int)tasks.size(), slots);
    }
};