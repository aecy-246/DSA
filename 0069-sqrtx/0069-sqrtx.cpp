class Solution {
public:
    int mySqrt(int x) {
        long long low = 1;
        long long high = x;
        long long mid;
        while(low<=high){
            long long mid = (low+high)/2;
            if(mid*mid==x){
                return (int)mid;
            }
            if(mid*mid>x){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        if(low>high){
            return (int)high;
        }
        return (int)mid;
    }
};