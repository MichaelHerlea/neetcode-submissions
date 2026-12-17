class Solution {
public:
    vector<int> getConcatenation(const vector<int>& nums) {
        vector<int> output;

        output.reserve(nums.size());
        for (int i = 0; i < 2; ++i){
            output.insert(output.end(), nums.begin(), nums.end());
        }

        return output;
    }
};