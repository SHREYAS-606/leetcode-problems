class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
          int m = nums.size();
        int freq[1001] = {};
        vector<int> ans;

        for (int i = 0; i < m; i++) {
            for (int x : nums[i]) {
                freq[x]++;
            }
        }

        for (int x = 1; x <= 1000; x++) {
            if (freq[x] == m) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};