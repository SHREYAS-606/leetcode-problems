class Solution {
public:
    string maximumBinaryString(string binary) {
          int n=binary.size();
          int zero=-1;
          int is=0;
          for(int i=0;i<n;i++){
            if(binary[i]=='0'){
                if(is==0){
                    zero=i;
                    is=1;
                }else{
                    zero++;
                }
            }
          }
          if(zero==-1)return binary;
        string ans="";
        for(int i=0;i<n;i++){
            if(i==zero){
                ans+='0';
            }else{
                ans+='1';
            }
        }
        return ans;
    }
};