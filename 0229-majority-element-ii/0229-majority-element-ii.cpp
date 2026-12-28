class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candi1 = INT_MIN, candi2 = INT_MIN, cnt1 = 0, cnt2 = 0;

        for (int i = 0; i < n; i++) {
            if (candi1 == nums[i]) {
                cnt1++;
            } else if (candi2 == nums[i]) {
                cnt2++;
            } else if (cnt1 == 0) {
                candi1 = nums[i];
                cnt1 = 1;
            } else if (cnt2 == 0) {
                candi2 = nums[i];
                cnt2 = 1;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        // verify
        cnt1 = 0, cnt2 = 0;
        for (auto x : nums) {
            if (x == candi1)
                cnt1++;
            if (x == candi2)
                cnt2++;
        }

        vector<int> ans;
        if (cnt1 > floor(n / 3))
            ans.push_back(candi1);
        if (cnt2 > floor(n / 3))
            ans.push_back(candi2);

        return ans;
    }
};