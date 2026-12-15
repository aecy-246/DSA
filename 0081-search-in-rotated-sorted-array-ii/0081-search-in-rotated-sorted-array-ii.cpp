class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size()-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(target == nums[mid]){
                return true;
            }

            if(nums[mid]==nums[low] && nums[mid]==nums[high]){
                low+=1;
                high-=1;
                continue;
            }
            
            // left half is sorted
            if(nums[low]<=nums[mid]){
                if(nums[low]<=target && target<=nums[mid]){
                    high-=1;
                }
                else{
                    low+=1;
                }
            }

            else{
                if(nums[mid]<=target && target<=nums[high]){
                    low+=1;
                }
                else{
                    high-=1;
                }
            }
        }
        return false;
    }
};