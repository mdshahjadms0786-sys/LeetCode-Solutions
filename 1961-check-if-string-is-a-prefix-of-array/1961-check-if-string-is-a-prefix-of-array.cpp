class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;   // s mein current position

        for (auto& w : words) {
            if (i + w.size() > s.size()) return false;   // s se lamba ho gaya
            if (s.compare(i, w.size(), w) != 0) return false;   // mismatch
            i += w.size();
            if (i == s.size()) return true;   // s poori match, boundary pe khatam
        }
        return false;   // words khatam, par s bachi hai
    }
};