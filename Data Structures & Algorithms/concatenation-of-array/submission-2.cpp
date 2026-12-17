class Solution {
public:
    vector<int> getConcatenation(const vector<int>& nums) {
        const int n = nums.size();
        vector<int> output(n * 2);

        for (int i = 0; i < n; ++i){
            int value = nums[i];
            output[i] = value;
            output[i + n] = value;
        }

        return output;
    }
};