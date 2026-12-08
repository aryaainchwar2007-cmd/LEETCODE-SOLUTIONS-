class Solution {
public:
    string simplifyPath(string path) {
        stack<string> s;
        int n = path.size();
        int i = 0;

        while(i < n){
            if(path[i] == '/'){
                i++;
                continue;
            }

            string temp = "";

            while(i<n && path[i] != '/'){
                temp += path[i];
                i++;
            }

            if(temp == "."){
                continue;
            }else if(temp == ".."){
                if(!s.empty()){
                    s.pop();
                }
            }else{
                s.push(temp);
            }
        }

        string res = "";

        while(!s.empty()) {
            res = "/" + s.top() + res;
            s.pop();
        }

        if(res.empty()) {
            return "/";
        }
        return res; 
    }
};