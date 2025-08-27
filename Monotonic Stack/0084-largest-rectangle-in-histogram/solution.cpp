class Solution {
public:
    vector<int>nextsmaller(vector<int>&arr){
        int size = arr.size();
        vector<int>ans(size);
        stack<int>st;
        st.push(-1);
        for(int i =size-1;i>=0;i--){
            int curr = arr[i];
            while(st.top()!= -1 && arr[st.top()]>curr){
                st.pop();
            }
            ans[i]=st.top();
           st.push(i);
        }
        return ans;
    }
    vector<int>prevsmaller(vector<int>&arr){
        int size = arr.size();
        vector<int>ans(size);
        stack<int>st;
        st.push(-1);
        for(int i =0;i<size;i++){
            int curr = arr[i];
            while(st.top()!= -1 && arr[st.top()]>=curr){
                st.pop();
            }
            ans[i]=st.top();
           st.push(i);
        }
        return ans;
    }

    int largestRectangleArea(vector<int>& heights) {
        vector<int>prev = prevsmaller(heights);
    
    vector<int>next = nextsmaller(heights);
    
    int size = heights.size();
    int maxArea = INT_MIN;
    for(int i = 0;i<heights.size();i++){
        int length = heights[i];
        if(next[i] == -1){
            next[i] = size;
        }
        int width = next[i] - prev[i] - 1;
        int area = length*width;
        maxArea = max(maxArea,area);
    }
    return maxArea;
    }
};