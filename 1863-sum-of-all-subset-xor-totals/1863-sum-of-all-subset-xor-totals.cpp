class Solution {
public:
    void backtrack(int index,int & sum,int xr,vector<int>& nums ){
         if(index>=nums.size()){
            sum+=xr;
            return;
         }
         backtrack(index+1,sum,xr^nums[index],nums);
         backtrack(index+1,sum,xr,nums);
    }
    int subsetXORSum(vector<int>& nums) {
        int sum=0;
        backtrack(0,sum,0,nums);
        return sum;
    }
};