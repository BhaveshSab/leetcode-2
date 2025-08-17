class Solution {
public:
priority_queue<int>maxheap;
    int minStoneSum(vector<int>& piles, int k) {
        
        for(int i=0; i<piles.size(); i++){
        int stonepile = piles[i];    
            maxheap.push(stonepile);
        }
        while(k--){
            int maxpile = maxheap.top();
            maxheap.pop();
            int smallpile = maxpile-(maxpile)/2;
            maxheap.push(smallpile);
             
        }
        int sum=0;
        while(!maxheap.empty()){
            
            int top = maxheap.top();
            sum +=top;
            maxheap.pop();

        }
        return sum;
    }
};