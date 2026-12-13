class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i=i+2){
              int dif=s[i]-'0';
              char ch=s[i-1]+dif;
              s[i]=ch;
        }
        return s;
    }
};