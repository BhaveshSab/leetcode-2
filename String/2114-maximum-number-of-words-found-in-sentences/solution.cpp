class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
      int maxWords = 0;
        
        for (const std::string& sentence : sentences) {
            int spaces = 0;
            for (char c : sentence) {
                if (c == ' ') {
                    spaces++;
                }
            }

            int words = spaces + 1;
            maxWords = max(maxWords, words);
        }
        
        return maxWords;  
    }
};