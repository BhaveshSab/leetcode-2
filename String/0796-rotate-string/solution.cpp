class Solution {
public:
    bool rotateString(string s, string goal) {
        string m = s + s;
        if(m.find(goal) != string::npos){
            return true;
        }
        else return false;
    }
};