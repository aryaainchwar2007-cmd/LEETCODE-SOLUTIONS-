// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        int mid;

        while(left < right){
            mid = left + (right - left)/2;

            if(isBadVersion(mid)){
                if(mid-1 > 0 && isBadVersion(mid-1)){
                    right = mid;
                }else{
                    return mid;
                }
            }else{
                left = mid + 1;
            }
        }
        
        return left;
    }
};
