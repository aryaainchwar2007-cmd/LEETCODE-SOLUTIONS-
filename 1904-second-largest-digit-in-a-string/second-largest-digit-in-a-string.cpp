class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int smaxi = -1;

        for(char ch: s){
            if(!isdigit(ch)){
                continue;
            }

            int num = ch - '0';

            if(num > maxi){
                smaxi = maxi;
                maxi = num;
            }
            else if(num < maxi && num > smaxi){
                smaxi = num;
            }
        }

        return smaxi;
    }
};