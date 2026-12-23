class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int i = n-1;
        do{
            digits[i] += 1;
            if(digits[i] == 10){
                digits[i] = 0;
                i--;
            }else{
                return digits;
            }
        }while(i >= 0);

        digits.insert(digits.begin(),1);
        return digits;
    }
};