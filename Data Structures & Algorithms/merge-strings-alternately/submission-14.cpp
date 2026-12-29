class Solution {
public:
    string mergeAlternately(const string& word1, const string& word2) const {
        string result(word1.size() + word2.size(), '!');
        
        size_t prefix_length = min(word1.size(), word2.size());

        for (size_t i = 0; i < prefix_length; ++i) {
            result[2 * i] = word1[i];
            result[2 * i + 1] = word2[i];
        }

        word1.copy(&result[2 * prefix_length], string::npos, prefix_length);
        word2.copy(&result[2 * prefix_length], string::npos, prefix_length);

        return result;
    }
};