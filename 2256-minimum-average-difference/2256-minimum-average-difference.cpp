class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> prefix(n+1);
        for(int i=1;i<=n;i++){
            prefix[i]=prefix[i-1]+nums[i-1];
        }
        int mini=INT_MAX;
        int ind=-1;

        for(int i=0;i<n;i++){
           long long k=prefix[i+1]/(i+1);
           long long l=0;
           if((n-i-1)!=0){
           l=(prefix[n]-prefix[i+1])/(n-i-1);
           }
           long long a=abs(k-l);
           if(a<mini){
               ind=i;
               mini=a;
           }
        }
        return ind;
        
    }
};