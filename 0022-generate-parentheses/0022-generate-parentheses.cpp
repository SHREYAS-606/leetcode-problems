class Solution {
public:
  void backtrack(int n, int open, int close,
                   string &st, vector<string>& ans) {

        if(st.size() == 2*n) {
            ans.push_back(st);
            return;
        }

        if(open < n) {
            st.push_back('(');
            backtrack(n, open+1, close, st, ans);
            st.pop_back();
        }

        if(close < open) {
            st.push_back(')');
            backtrack(n, open, close+1, st, ans);
            st.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string st;

        backtrack(n, 0, 0, st, ans);

        return ans;
    }
};