class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st;
        for(int x:nums1){
            st.insert(x);
        }
        int n=nums2.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(st.find(nums2[i])!=st.end()){
               ans.push_back(nums2[i]);
               st.erase(nums2[i]);
            }
        }
        return ans;

    }
};