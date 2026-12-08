
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nsl(n);
        vector<int> nsr(n);
        stack<int> s;

        for(int i=0; i<n; i++){
            int curr = heights[i];
            while(!s.empty() && curr <= heights[s.top()]){
                s.pop();
            }

            if(s.empty()){
                nsl[i] = -1;
            }else{
                nsl[i] = s.top();
            }
            s.push(i);
        }

        while(!s.empty()){
            s.pop();
        }

        for(int i=n-1; i>=0; i--){
            int curr = heights[i];
            while(!s.empty() && curr <= heights[s.top()]){
                s.pop();
            }

            if(s.empty()){
                nsr[i] = n;
            }else{
                nsr[i] = s.top();
            }
            s.push(i);
        }

        int maxArea = 0;
        for(int i=0; i<n; i++){
            int area = heights[i] * (nsr[i] - nsl[i] - 1);
            maxArea = max(area,maxArea);
        }

        return maxArea;
    }
};
