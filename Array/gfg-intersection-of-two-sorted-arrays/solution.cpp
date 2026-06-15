class Solution {
public:
    vector<int> printIntersection(int arr1[], int arr2[], int n, int m) {
        vector<int> res;
        int i = 0, j = 0;
        while (i < n && j < m) {
            if (arr1[i] < arr2[j]) i++;
            else if (arr1[i] > arr2[j]) j++;
            else {
                if (res.empty() || res.back() != arr1[i]) res.push_back(arr1[i]);
                i++;
                j++;
            }
        }
        return res;
    }
};