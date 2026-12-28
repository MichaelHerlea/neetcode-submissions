class Solution {
public:
    bool validPalindrome(const string& s, int left = 0, int right = -1, bool can_remove = true) const {
        if (right == -1) right = s.size() - 1;
        if (left >= right) return true;
        if (s[left] == s[right]) return validPalindrome(s, ++left, --right, can_remove);
        return can_remove && (validPalindrome(s, ++left, right, false) || validPalindrome(s, --left, --right, false));
    }
};