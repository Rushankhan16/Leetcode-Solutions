class Solution {
public:
    int mySqrt(int x) {
        int ans=1;
        int low=1,high=x-1;
        if(x==0) return 0;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*mid<=x){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};