class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int result = 0, current_sum = 0;
        unordered_map<int, int> prefix_sum{{0, 1}};

        for (int num : nums) {
            current_sum += num;
            result += prefix_sum[current_sum - k];
            ++prefix_sum[current_sum];
        }

        return result;
    }
};