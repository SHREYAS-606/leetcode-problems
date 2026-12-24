class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> v1(9,vector<int>(9,0));
        vector<vector<int>> v2(9,vector<int>(9,0));
        vector<vector<int>> v3(9,vector<int>(9,0));
        int m=board.size();
        int n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                
                char b=board[i][j];
                if(b!='.'){
                int y=b-'0';
                int f=(i/3)*3+(j/3);
                if(v1[i][y-1] || v2[j][y-1] || v3[f][y-1]){
                    return false;
                }
                v1[i][y-1]++;
                v2[j][y-1]++;
                v3[f][y-1]++;
                }
                
            }
        }
        return true;
    }
};