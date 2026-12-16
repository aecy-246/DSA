class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size()-1;
        int mid;
        if(nums.size()==1){
            return nums[0];
        }
        while(low<=high){
            mid = (low+high)/2;
            if(mid==0){
                return nums[mid];
            }
            if(nums[mid-1]==nums[mid]){
                if((mid-low+1)%2==0){
                    low = mid+1;
                }
                else{
                    high = mid;
                }
            }
            else if(nums[mid+1]==nums[mid]){
                if((high-mid+1)%2==0){
                    high = mid-1;
                }
                else{
                    low = mid;
                }
            }
            else{
                return nums[mid];
            }
        }
        return nums[mid];
    }
};