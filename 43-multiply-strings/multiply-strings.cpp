class Solution {
public:
    string multiply(string num1, string num2) {
        int m = num1.size();
        int n = num2.size();

        if(num1 == "0" || num2 == "0"){
            return "0";
        }

        vector<int> ans(m+n, 0);
        for(int i=m-1; i>=0; i--){
            for(int j=n-1; j>=0; j--){
                int a = num1[i] - '0';
                int b = num2[j] - '0';

                int mul = a*b;
                int sum = mul + ans[i+j+1];

                ans[i+j+1] = sum%10;
                ans[i+j] += sum/10;
            }
        }

        string result = "";

        for(int i=0; i<ans.size(); i++){
            if(!(result.empty() && ans[i] == 0)){
                result += to_string(ans[i]);
            }
        }
        return result;
    }
};
