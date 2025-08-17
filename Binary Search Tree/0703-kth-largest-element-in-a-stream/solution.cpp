class KthLargest {
public:
    int k;
    priority_queue<int,vector<int>,greater<int>> mh;
    KthLargest(int k, vector<int>& nums) {
    this->k=k;
    for(auto i:nums){
        mh.push(i);
        if(mh.size()>k)
            mh.pop();
        
        

        }
    
    }
    int add(int val){
        mh.push(val);
        if(mh.size()>k)
            mh.pop();
        
        return mh.top();
    }
    
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */