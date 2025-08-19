class info{
        public:
        char ch;
        int count;
        info(char ch,int  count){
            this->count=count;
            this->ch=ch;

        }
    };
      class compare{
    public:
      bool operator()(info* first,info* second){
        return first->count<second->count;
      }
};

class Solution {
public:

    string reorganizeString(string s) {
        int freq[26]={0};
        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
        }
        priority_queue<info*,vector<info*>,compare>maxheap;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                info* temp= new info(i+'a',freq[i]);
                maxheap.push(temp);
            }
        }
    
     
            string ans = "";
            while(maxheap.size()>1){ 
            info* first = maxheap.top();
            maxheap.pop();
            info* second = maxheap.top();
            maxheap.pop();
            ans.push_back(first->ch);
            first->count--;
            ans.push_back(second->ch);
            second->count--;
            if(first->count>0){
                maxheap.push(first);
            }
            if(second->count>0){
                maxheap.push(second);
            }
        }
           
            
            
            if(maxheap.size() == 1){
                  info* last = maxheap.top(); 
                   maxheap.pop();
                   ans.push_back(last->ch);
                   last->count--;

                   
                   if(last->count>0){
                    return "" ;
                   }
                
            }
            return ans;
        
        }
    };            

        
    
    
