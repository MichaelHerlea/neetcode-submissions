class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int pointer1 = m - 1;
        int pointer2 = n - 1;
        int insert_pointer = m + n - 1;

        while (pointer1 >= 0 && pointer2 >= 0) {
            nums1[insert_pointer--] = nums1[pointer1] > nums2[pointer2] ? nums1[pointer1--] : nums2[pointer2--];
        }
        copy(nums2.begin(), nums2.begin() + pointer2 + 1, nums1.begin());
    }
};