class Solution {
public:
    void sortColors(vector<int>& nums) {

        // nums = 0
        // sort color -> 0 : r, 1 : w, 2 :

        // 1st sort 0 and 2
        int sz = nums.size();
        int i = 0;
        int j = nums.size() - 1;

        while (i < j) {
            if (nums[j] == 0) {
                while (i < sz && nums[i] == 0)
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

        for (auto x : nums)
            cout << x << " ";
        cout << endl;

        // 2nd sort 1 and 2
        j = nums.size() - 1;
        while (i < j) {
            if (nums[j] == 1) {
                while (i < sz && nums[i] == 1)
                    i++;
                if (i < j) {
                    swap(nums[i], nums[j]);
                    i++;
                }
            }

            j--;
        }

        for (auto x : nums)
            cout << x << " ";
        cout << endl;
    }
};