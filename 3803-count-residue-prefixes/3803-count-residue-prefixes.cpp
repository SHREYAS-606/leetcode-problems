class Solution {
public:
    int residuePrefixes(string s) {
        bool vis[26] = {false};
        int distinct = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {
            int x = s[i] - 'a';

            if (!vis[x]) {
                vis[x] = true;
                distinct++;
            }

            if (distinct == (i + 1) % 3) {
                ans++;
            }
        }

        return ans;
    }
};