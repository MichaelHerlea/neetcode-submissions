class Solution {
public:
    bool validPalindrome(const string& s, int l = 0, int r = -1, bool can_remove = true) const {
        if (r == -1) r = s.size() - 1;

        while (l < r) {
            if (s[l] != s[r]) return can_remove && (validPalindrome(s, l + 1, r, false) || validPalindrome(s, l, r - 1, false));
            l++;
            r--;
        }

        return true;
    }
};