class Solution {
public:
    int mysqrt(int n){
        int low=0;
        int high=n;
        int ans=0;

        while(low<=high){
            int mid=low+(high-low)/2;
            if(1LL*mid*mid<=n){
                ans=mid;
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return ans;
    }
    int bulbSwitch(int n) {
        return mysqrt(n);
    }
};