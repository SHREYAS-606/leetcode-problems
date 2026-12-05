class Solution {
public:
    bool checkRecord(string s) {
        int n=s.size();
        int ac=0;
        char c='0';
        int cnt=0;
        int maxi=0;
        for(int i=0;i<n;i++){
            if(s[i]=='L' && c=='0' ){
                c='L';
                cnt++;
            }else if(s[i]=='L' && c=='L' ){
                   cnt++;
            }else{
                c='0';
                cnt=0;
            }
            maxi=max(maxi,cnt);
            if(s[i]=='A'){
                ac++;
            }
            
        }
        if(ac<2 && maxi<3){
            return true;
        }
        return false;
    }
};