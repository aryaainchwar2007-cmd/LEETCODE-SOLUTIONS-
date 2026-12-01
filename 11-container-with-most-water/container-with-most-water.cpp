class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int start = 0;
        int end = n-1;
        int ans = 0;
        int maximum = 0;

        while(start < end){
            ans = min(height[start] , height[end])*(end - start);
            maximum = max(maximum,ans);
            if(height[start] > height[end]){
                end--;
            }else{
                start++;
            }
        }
        return maximum;
    }
};