class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        vector<pair<vector<int>,float>> mpp;
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            int y=points[i][0]*points[i][0]+points[i][1]*points[i][1];
            float u=sqrt(y);
            mpp.push_back({points[i],u});
        }
        sort(mpp.begin(),mpp.end(),[](auto &a,auto &b){
            return a.second<b.second;
        });
        for(int i=0;i<k;i++){
            ans.push_back(mpp[i].first);
        }
        return ans;

    }
};