class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
        int f = first(nums,target);
        int l = last(nums,target);

        return{f,l};        
    }

    int first(vector<int>& nums, int target){
        int n = nums.size();
        int left = 0, right = n-1;
        int ans = -1;

        while(left <= right){
            int mid = (left + right)/2;

            if(nums[mid] == target){
                ans = mid;
                right = mid-1;
            }else if(nums[mid] > target){
                right = mid-1;
            }else{
                left = mid+1;
            }
        }
        return ans;
    }

    int last(vector<int>& nums, int target){
        int n = nums.size();
        int left = 0, right = n-1;
        int ans = -1;

        while(left <= right){
            int mid = (left + right)/2;

            if(nums[mid] == target){
                ans = mid;
                left = mid+1;
            }else if(nums[mid] > target){
                right = mid-1;
            }else{
                left = mid+1;
            }
        }
        return ans;
    }
};