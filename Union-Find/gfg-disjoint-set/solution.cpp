class Solution {
    int root(int A[], int x) {
        if (A[x] == x) return x;
        return A[x] = root(A, A[x]);
    }
public:
    int find(int A[], int X) {
        return root(A, X);
    }

    void unionSet(int A[], int X, int Z) {
        int rx = root(A, X), rz = root(A, Z);
        if (rx != rz) A[rx] = rz;
    }
};