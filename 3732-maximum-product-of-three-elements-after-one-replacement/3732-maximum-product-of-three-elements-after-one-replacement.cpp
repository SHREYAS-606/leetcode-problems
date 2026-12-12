class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi1=0;
        long long maxi2=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            long long k=abs(nums[i]);
            if(k>maxi1){
                maxi2=maxi1;
                maxi1=k;
            }else if(k<=maxi1 && k>maxi2){
                maxi2=k;
            }
        }
        long long ans=maxi1*maxi2*100000LL;
        return ans;
        
    }
};