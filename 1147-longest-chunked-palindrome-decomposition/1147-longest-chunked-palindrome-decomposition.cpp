class Solution {
public:
    int longestDecomposition(string text) {
        int n = text.size();
        int count = 0;
        int lo = 0, hi = n;   // current range [lo, hi)

        while (lo < hi) {
            bool found = false;
            for (int len = 1; len <= (hi - lo) / 2; len++) {
                // left chunk == right chunk?
                if (text.compare(lo, len, text, hi - len, len) == 0) {
                    count += 2;
                    lo += len;
                    hi -= len;
                    found = true;
                    break;
                }
            }
            if (!found) {          // beech ka bacha hua part
                count++;
                break;
            }
        }
        return count;
    }
};