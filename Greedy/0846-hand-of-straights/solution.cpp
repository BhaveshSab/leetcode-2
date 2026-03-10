class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize) return false;
        map<int, int> cnt;
        for (int x : hand) cnt[x]++;
        while (!cnt.empty()) {
            auto it = cnt.begin();
            int start = it->first, c = it->second;
            for (int k = 0; k < groupSize; k++) {
                auto jt = cnt.find(start + k);
                if (jt == cnt.end() || jt->second < c) return false;
                jt->second -= c;
                if (jt->second == 0) cnt.erase(jt);
            }
        }
        return true;
    }
};