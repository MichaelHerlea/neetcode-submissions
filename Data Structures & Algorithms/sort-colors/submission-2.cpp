class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            if (nums[left] == 0) ++left;
            else if (nums[right] != 0) --right;
            else swap(nums[left++], nums[right--]);
        }
        right = nums.size() - 1;

        while (left <= right) {
            if (nums[left] != 2) ++left;
            else if (nums[right] == 2) --right;
            else swap(nums[left++], nums[right--]);
        }

    }
};