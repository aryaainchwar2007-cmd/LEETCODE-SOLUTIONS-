class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        sort(nums.begin(),nums.end());

        int n = nums.size();
        int i = 0;
        int j = 1;
        int k = 1;

        while(j <= n-1){
            if(nums[i] == nums[j]){
                j++;
            }else{
                i++;
                nums[i] = nums[j];
                k++;
                j++;
            }
        }

        return k;
    }
};