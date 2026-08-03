class Solution {
    bool possible(vector<int>& stations, int k, double d) {
        int extra = 0;
        for (int i = 1; i < stations.size(); i++) {
            extra += (int)((stations[i] - stations[i - 1]) / d);
        }
        return extra <= k;
    }
public:
    double minmaxGasDist(vector<int>& stations, int k) {
        double lo = 0, hi = stations.back() - stations.front();
        while (hi - lo > 1e-6) {
            double mid = (lo + hi) / 2;
            if (possible(stations, k, mid)) hi = mid;
            else lo = mid;
        }
        return hi;
    }
};