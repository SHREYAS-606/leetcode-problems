class Solution {
public:
    void permutation(int index,string s,vector<string> & ans){
        if(index>=s.size()){
            ans.push_back(s);
            return;
        }
        if(isalpha(s[index])){
            s[index]=tolower(s[index]);
            
            permutation(index+1,s,ans);
            s[index]=toupper(s[index]);
            
            permutation(index+1,s,ans);
        }else{
            permutation(index+1,s,ans);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string> ans;
        permutation(0,s,ans);
        return ans;

    }
};