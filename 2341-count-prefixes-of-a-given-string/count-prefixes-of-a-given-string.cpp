class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int result = 0;
        
        for(int i=0; i<words.size(); i++){
            int a = words[i].size();
            if(words[i] == s.substr(0,a)){
                result++;
            }
        }

        return result;
    }
};