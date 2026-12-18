class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.size() == 0) return "";
     
        for (int i = 0; i < strs[0].size(); ++i) {
            for (const string& s : strs) {
                if (i == s.size() || strs[0][i] != s[i]) {
                    return strs[0].substr(0, i);
                }
            }
        }
        return strs[0];
    }
};