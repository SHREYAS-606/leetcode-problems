class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int smax=-1;
        int fmax=-1;
        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9' ){
                int c=s[i]-'0';
                if(c>fmax){
                    smax=fmax;
                    fmax=c;
                }else if(c<fmax && c>smax){
                    smax=c;
                }

            }
        }
        return smax;
        
    }
};