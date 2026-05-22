class Solution {
public:
    vector<int> JobScheduling(Job arr[], int n) {
        sort(arr, arr + n, [](Job a, Job b) { return a.profit > b.profit; });
        int maxDeadline = 0;
        for (int i = 0; i < n; i++) maxDeadline = max(maxDeadline, arr[i].dead);
        vector<int> slot(maxDeadline + 1, 0);
        int count = 0, profit = 0;
        for (int i = 0; i < n; i++) {
            for (int d = min(maxDeadline, arr[i].dead); d > 0; d--) {
                if (!slot[d]) {
                    slot[d] = 1;
                    count++;
                    profit += arr[i].profit;
                    break;
                }
            }
        }
        return {count, profit};
    }
};