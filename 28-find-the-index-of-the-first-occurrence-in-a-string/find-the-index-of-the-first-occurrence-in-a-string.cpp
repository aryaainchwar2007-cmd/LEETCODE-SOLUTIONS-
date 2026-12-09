class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = needle.size();
        int i = 0;
        int j = n-1;

        if(n > haystack.size()) return -1;

        while(j != haystack.size()){
            if(haystack.substr(i,n) == needle){
                return i;
            }else{
                i++;
                j++;
            }
        }
        return -1; 
    }
};