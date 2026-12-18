class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        char curr_char;
        int char_index = -1;
        bool valid = true;
        string result = "";

        while (valid) {
            ++char_index;
            for (int i = 0; i < strs.size(); ++i) {
                if (char_index == strs[i].size()) {
                    valid = false;
                    break;
                }

                if (i == 0) curr_char = strs[i][char_index];
                else if (curr_char != strs[i][char_index]) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                result.push_back(strs[0][char_index]);
            }
        }
        return result;
    }
};