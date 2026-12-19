class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> counter;

        for (int num : nums) {
            ++counter[num];
        }

        tuple<int, int> max_val = {-1, 0};
        for (const auto& [key, value] : counter) {
            if (value > get<1>(max_val)) {
                max_val = {key, value};
            }
        }
        return get<0>(max_val);
    }
};