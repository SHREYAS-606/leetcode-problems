class Solution {
public:
    void backtrack(int index, vector<int>& arr,
                   vector<vector<int>>& ans,
                   vector<int>& temp, int target) {

        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        for(int i = index; i < arr.size(); i++) {
            if(i > index && arr[i] == arr[i-1]) {
                continue;
            }

            
            if(arr[i] > target) break;

            temp.push_back(arr[i]);

            backtrack(i+1, arr, ans, temp, target-arr[i]);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        backtrack(0, candidates, ans, temp, target);

        return ans;
    }
};