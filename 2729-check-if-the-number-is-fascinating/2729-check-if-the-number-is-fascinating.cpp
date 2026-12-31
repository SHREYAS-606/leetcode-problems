class Solution {
public:
    bool xcheck(int k, int &v) {
        while (k > 0) {
            int h = k % 10;

            if (h == 0) return false;

            int bit = 1 << (h - 1);

            if (v & bit) return false;

            v |= bit;
            k /= 10;
        }
        return true;
    }

    bool isFascinating(int n) {
        int v = 0;

        if (!xcheck(n, v)) return false;
        if (!xcheck(2 * n, v)) return false;
        if (!xcheck(3 * n, v)) return false;

        return v == 511;
    }
};