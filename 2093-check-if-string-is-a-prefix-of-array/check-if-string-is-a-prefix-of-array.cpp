class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> prefixSum(n);
        prefixSum[0] = words[0];
        
        for(int i=1; i<n; i++){
            prefixSum[i] = prefixSum[i-1] + words[i];
        }

        for(int i=0; i<n; i++){
            if(prefixSum[i] == s){
                return true;
            }
        }

        return false;
    }
};