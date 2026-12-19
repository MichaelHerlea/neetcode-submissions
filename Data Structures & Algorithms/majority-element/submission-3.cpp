class Solution {
public:
    int majorityElement(vector<int>& nums) {
        const int threshold = nums.size() / 2;
        unordered_map<int, int> counter;

        for (int num : nums) {
            if (++counter[num] > threshold) {
                return num;
            }
        }
        throw invalid_argument("No solution for the given input");
    }
};