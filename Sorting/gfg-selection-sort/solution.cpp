class Solution {
public:
    void selectionSort(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            int mn = i;
            for (int j = i + 1; j < n; j++)
                if (arr[j] < arr[mn]) mn = j;
            swap(arr[i], arr[mn]);
        }
    }
};