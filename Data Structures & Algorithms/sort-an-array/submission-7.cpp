class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        sortArray(nums, 0, nums.size() - 1);
        return nums;
    }
private:
    void sortArray(vector<int>& nums, int left_index, int right_index) {
        if (left_index >= right_index) return;

        int start = left_index;
        int end = right_index;

        int random_index = left_index + rand() % (right_index - left_index + 1);
        swap(nums[random_index], nums[right_index]);
        int pivot = nums[right_index];
        int pivot_index = right_index;
        --right_index;

        while (left_index <= right_index) {
            if (nums[left_index] < pivot) {
                ++left_index;
            }
            else if (nums[right_index] > pivot) {
                --right_index;
            }
            else {
                swap(nums[left_index], nums[right_index]);
                ++left_index;
                --right_index;
            }
        }

        swap(nums[pivot_index], nums[left_index]);

        sortArray(nums, start, left_index - 1);
        sortArray(nums, left_index + 1, end);
    }
};