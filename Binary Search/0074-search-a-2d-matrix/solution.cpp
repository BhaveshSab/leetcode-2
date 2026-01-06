class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = matrix.size();
        int j = matrix[0].size();
        int n = i*j;
        int e =n-1;
        int s=0;
        while(s<=e){
            int mid = s+(e-s)/2;
            int sr = mid/j;
            int sc= mid%j;
            if(matrix[sr][sc]==target){
                return true;
            }
          else if(matrix[sr][sc]>target){
                e=mid-1;
            }
            else{
                s=mid+1;
            }   
        }
       return false; 
    }
};