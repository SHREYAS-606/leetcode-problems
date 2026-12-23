class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mpp;
        for(char x:s){
            mpp[x]++;
        }
        vector<pair<char,int>> v(mpp.begin(),mpp.end());
        sort(v.begin(),v.end(),[](auto &a,auto &b){
            return a.second<b.second;
        });
        int d=mpp.size()-k;
        if(d<=0)return 0;
        int sum=0;
        int o=0;
        for(auto &p:v){
            sum+=p.second;
            o++;
            if(o==d)break;
        }
        return sum;

    }
};