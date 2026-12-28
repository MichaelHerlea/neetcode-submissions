class Solution {
public:
    bool validPalindrome(const string& s, int remove_counter = 1, int l = 0, int r = -1) const {
        if (r == -1) r = s.size() - 1;

        while (l < r) {
            if (s[l] != s[r]) {
                return remove_counter > 0 &&
                    (validPalindrome(s, remove_counter - 1, l + 1, r) ||
                    validPalindrome(s, remove_counter - 1, l, r - 1));
            }
            l++;
            r--;
        }

        return true;
    }
};