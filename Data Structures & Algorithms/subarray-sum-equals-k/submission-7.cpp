class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int result = 0, current_sum = 0;
        unordered_map<int, int> prefix_sum;
        //prefix_sum.reserve(nums.size() + 1);
        prefix_sum[0] = 1;

        for (int num : nums) {
            current_sum += num;
            if (auto it = prefix_sum.find(current_sum - k); it != prefix_sum.end()) result += it->second;
            ++prefix_sum[current_sum];
        }

        return result;
    }
};