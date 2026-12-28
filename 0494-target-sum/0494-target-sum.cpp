class Solution {
public:
    void traverse(vector<int> &arr,long long sum,int index,int &count,int target){
        
        if(index==arr.size() && sum==target){
            count++;
            return;
        }
        if(index>=arr.size()){
            return;
        }
        traverse(arr,sum+arr[index],index+1,count,target);
        traverse(arr,sum-arr[index],index+1,count,target);

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int count=0;
        traverse(nums,0,0,count,target);
        return count;
    }
};