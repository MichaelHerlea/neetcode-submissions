class Solution {
public:
    string mergeAlternately(const string& word1, const string& word2) const {
        string result;
        result.resize(word1.size() + word2.size());
        
        size_t prefix_length = min(word1.size(), word2.size());

        for (size_t i = 0; i < prefix_length; ++i) {
            result[2 * i] = word1[i];
            result[2 * i + 1] = word2[i];
        }

        for (size_t i = prefix_length; i < word1.size(); ++i) {
            result[prefix_length + i] = word1[i];
        }
        for (size_t i = prefix_length; i < word2.size(); ++i) {
            result[prefix_length + i] = word2[i];
        }

        return result;
    }
};