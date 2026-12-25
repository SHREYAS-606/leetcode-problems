class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int m=nums.size();
       
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(int i=0;i<m;i++){
            for(int j=0;j<nums[i].size();j++){
                mpp[nums[i][j]]++;
            }
        }

        for(auto &it:mpp){
            if(it.second==m){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};