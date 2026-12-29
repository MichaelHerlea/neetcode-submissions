class Solution {
public:
    string mergeAlternately(const string& word1, const string& word2) const {
        string result;
        result.reserve(word1.size() + word2.size());
        result[0] = 'b';
        
        size_t prefix_length = min(word1.size(), word2.size());

        for (size_t i = 0; i < prefix_length; ++i) {
            result.push_back(word1[i]);
            result.push_back(word2[i]);
        }

        result += word1.substr(prefix_length);
        result += word2.substr(prefix_length);

        return result;
    }
};