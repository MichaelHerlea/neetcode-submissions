class Solution {
public:
    bool validPalindrome(string s) {
        this->s = s;
        return validPalindrome(0, s.size() - 1, true);
    }
private:
    string s;
    bool validPalindrome(int left, int right, bool can_remove) {
        if (left >= right) return true;
        if (s[left] == s[right]) return validPalindrome(++left, --right, can_remove);
        else return can_remove && (validPalindrome(++left, right, false) || validPalindrome(--left, --right, false));
    }
};