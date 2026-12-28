class Solution {
public:
    bool validPalindrome(const string& s) const {
        return validPalindrome(s, 0, s.size() - 1, true);
    }
private:
    bool validPalindrome(const string& s, int left, int right, bool can_remove) const {
        if (left >= right) return true;
        if (s[left] == s[right]) return validPalindrome(s, ++left, --right, can_remove);
        else return can_remove && (validPalindrome(s, ++left, right, false) || validPalindrome(s, --left, --right, false));
    }
};