class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
         int n=points.size();
         int mini=INT_MAX;
         int p=0;
         
         int ans=-1;
         for(int i=0;i<n;i++){
            if(points[i][0]==x || points[i][1]==y){
                
                p=abs(x-points[i][0])+abs(y-points[i][1]);
                if(p<mini){
                    mini=p;
                    ans=i;
                }
            }
         }
         return ans;
    }
};