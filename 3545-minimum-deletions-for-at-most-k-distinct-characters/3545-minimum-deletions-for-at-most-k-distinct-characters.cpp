class Solution {
public:
    int minDeletion(string s, int k) {
      vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<int> v;

        for (int x : freq) {
            if (x > 0) v.push_back(x);
        }

        sort(v.begin(), v.end());

        int d = max(0, (int)v.size() - k);
        int ans = 0;

        for (int i = 0; i < d; i++) {
            ans += v[i];
        }

        return ans;

    }
};