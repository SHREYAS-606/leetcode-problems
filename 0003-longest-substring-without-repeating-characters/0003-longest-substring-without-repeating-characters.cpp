class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int right=0;
        int left=0;
        int n=s.size();
        int arr[256]={0};
        int maxlen=0;
        while(right<=n-1){
            if(arr[s[right]]==0){
                  maxlen=maxlen>(right-left+1)?maxlen:(right-left+1);
                arr[s[right]]++;
                right++;
              
            }else{
                arr[s[left]]--;
                left++;
            }



        }
        return maxlen;
        
    }
};