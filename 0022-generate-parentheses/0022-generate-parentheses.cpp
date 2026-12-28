class Solution {
public:
    void backtrack(int n,string st,int count,vector<string>& arr){
        if(count<0 || st.size()>2*n){
            return;
        }
        if(st.size()==2*n && count==0){
           arr.push_back(st);
           return;
        }
        backtrack(n,st+'(',count+1,arr);
        backtrack(n,st+')',count-1,arr);


    }
    vector<string> generateParenthesis(int n) {
       vector<string> ans;
       backtrack(n,"",0,ans);
       return ans;

    }
};