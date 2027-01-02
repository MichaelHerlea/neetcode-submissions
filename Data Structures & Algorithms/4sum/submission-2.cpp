class Solution {
private:
    vector<vector<int>> result;
    vector<int> quad;

    void k_sum(vector<int>& nums, int k, int start, long long target) {
        if (k != 2) {
            for (int i = start; i < static_cast<int>(nums.size()) - k + 1; ++i) {
                if (i > start && nums[i] == nums[i - 1]) {
                    continue;
                }
                quad.push_back(nums[i]);
                k_sum(nums, k - 1, i + 1, target - nums[i]);
                quad.pop_back();
            }
            return;
        }
        int l = start, r = nums.size() - 1;
        while (l < r) {
            long long sum = static_cast<long long>(nums[l]) + nums[r];
            if (sum < target) {
                ++l;
            }
            else if (sum > target) {
                --r;
            }
            else {
                result.push_back(quad);
                result.back().push_back(nums[l]);
                result.back().push_back(nums[r]);
                ++l;
                while (l < r && nums[l] == nums[l - 1]) {
                    ++l;
                }
            }
        }
    }
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        result = {};
        quad = {};
        k_sum(nums, 4, 0, target);
        return result;
    }
};