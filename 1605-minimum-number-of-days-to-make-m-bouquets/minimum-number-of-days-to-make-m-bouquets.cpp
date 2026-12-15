class Solution {
public:
    bool possible(vector<int>& bloomDay, int m, int k, int day){
        int cnt=0;
        int bouquet=0;
        for(int i=0; i<bloomDay.size(); i++){
            if(bloomDay[i]<=day){
                cnt++;
            }
            else{
                bouquet+=(cnt/k);
                cnt=0;
            }
        }
        bouquet+=(cnt/k);

        if(bouquet>=m) return true;
        else return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        if((long long)m*k>n) return -1;

        int mini=*min_element(bloomDay.begin(),bloomDay.end());
        int maxi=*max_element(bloomDay.begin(),bloomDay.end());

        int low=mini;
        int high=maxi;
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            
            if(possible(bloomDay,m,k,mid)==true){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};