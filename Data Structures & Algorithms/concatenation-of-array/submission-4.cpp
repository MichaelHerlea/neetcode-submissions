class Solution {
public:
    vector<int> getConcatenation(const vector<int>& nums) {
        const int n = nums.size();
        vector<int> output;

        output.reserve(n * 2);
        output.insert(output.begin(), nums.begin(), nums.end());
        output.insert(output.end(), nums.begin(), nums.end());

        return output;
    }
};