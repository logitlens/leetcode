class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        set<int> st;
        for (int i = 1; i < nums.size(); i++) {
            st.insert(nums[i] + nums[i - 1]);
        }

        return st.size() != nums.size()-1;
    }
};