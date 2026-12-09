class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long total=0;
        for(int x:nums){
            total+=x;
        }
        long long left=0;
        int cnt=0;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            left+=nums[i];
            if(left>=total-left){
                cnt++;
            }
        }
        return cnt;
    }
};