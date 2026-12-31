class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
       unordered_map<string,int> mpp1;
       unordered_map<string,int> mpp2;
       for(string i:words1){
          mpp1[i]++;
       }
       for(string k:words2){
        mpp2[k]++;
       }
       int cnt=0;
       for(auto &it:mpp1){
        if(it.second==1 && mpp2[it.first]==1){
            cnt++;
        }
       }
       return cnt;

       
    }
};