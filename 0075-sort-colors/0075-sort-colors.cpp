class Solution {
public:
    void sortColors(vector<int>& nums) {
        int sz = nums.size();
        int i = 0;
        int j = sz - 1;

        // First pass: Move all 0s to the beginning
        while (i < j) {
            if (nums[j] == 0) {
                while (i < j && nums[i] == 0)
                    i++;

                if (i < j) {
                    swap(nums[i], nums[j]);
                    i++;
                }
            }
            j--;
        }

        while (i < sz && nums[i] == 0)
            i++;

        // Second pass: Move all 1s after 0s
        j = sz - 1;

        while (i < j) {
            if (nums[j] == 1) {
                while (i < j && nums[i] == 1)
                    i++;

                if (i < j) {
                    swap(nums[i], nums[j]);
                    i++;
                }
            }
            j--;
        }
    }
};