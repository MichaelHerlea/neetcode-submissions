class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        for (int index = 0; index < nums.size(); ++index) {
            if (nums[index] < 0) nums[index] = 0;
        }

        for (int index = 0; index < nums.size(); ++index){
            int value = abs(nums[index]);
            if (1 <= value && value <= nums.size()){
                if (nums[value - 1] > 0) nums[value - 1] *= -1;
                else if (nums[value - 1] == 0) nums[value - 1] = -1 * (nums.size() + 1);
            }
        }

        for (int index = 1; index < nums.size() + 1; ++index) {
            if (nums[index - 1] >= 0) return index;
        }

        return nums.size() + 1;
    }
};