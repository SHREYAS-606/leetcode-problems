class Solution {
public:
    void backtrack(int k,int len,vector<int>& temp,vector<vector<int>>& ans,int n){
        if(temp.size()==len){
            ans.push_back(temp);
            return;
        }
        if(k>n)return;
        temp.push_back(k);
        backtrack(k+1,len,temp,ans,n);
        temp.pop_back();
        backtrack(k+1,len,temp,ans,n);
           
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> temp;
        for(int i=1;i<=n;i++){
            temp.push_back(i);
            backtrack(i+1,k,temp,ans,n);
            temp.pop_back();

        }
        return ans;
    }
};