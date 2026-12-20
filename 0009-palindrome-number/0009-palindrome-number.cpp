class Solution {
public:
    bool isPalindrome(int x) {
        long k=x;
        long h=0;

        while(k>0){
            h=h*10+k%10;
            k=k/10;
        }
        if(h==x){
            return true;
        }
        return false;
        
    }
};