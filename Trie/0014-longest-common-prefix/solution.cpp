class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        if (strs.empty()) {
            return "";
        }
        string ans= "";
        
        for(int i=0;i<strs[0].length();i++){
            char ch = strs[0][i];
            bool same = true;
    for(int j=1;j<strs.size();j++){
        if(strs[j].length()<=i || ch != strs[j][i]){
            same =  false;
            break;
        }
    }
       
    if(same==true){
        ans.push_back(ch);
    }
    else{
        break;
    }
             
    }

        
    return ans;
    }
};