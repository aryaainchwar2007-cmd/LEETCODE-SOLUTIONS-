class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;

        for(int i=0; i<tokens.size(); i++){

            string curr = tokens[i];

            if(curr == "+" || curr == "-" || curr == "*" || curr == "/"){
                int b = s.top();
                s.pop();

                int a = s.top();
                s.pop();

                if(curr == "+"){
                    s.push(a+b);
                }else if(curr == "-"){
                    s.push(a-b);
                }else if(curr == "*"){
                    s.push(a*b);
                }else{
                    s.push(a/b);
                }
            }else{
                s.push(stoi(curr));
            }
        }

        return s.top();
    }
};
