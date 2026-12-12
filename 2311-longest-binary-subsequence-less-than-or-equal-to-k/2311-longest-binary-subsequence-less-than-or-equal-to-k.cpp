class Solution {
public:
    int longestSubsequence(string s, int k) {
        int n=s.size();
        int mul=1;
        int ans=0;
        int total=0;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='1' && (total+mul)<=k){
                ans++;
                total+=mul;
              
                
            }else if(s[i]=='0'){
                ans++;
               
            }
            if(mul<=k){
                mul*=2;
            }
        }
        return ans;
    }
};