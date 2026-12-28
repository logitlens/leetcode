class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int floorValue = floor(n/3);
        unordered_map<int,int>ump;
        for(auto x: nums) ump[x]++;

        vector<int>ans;
        for(auto x: ump){
            if(x.second > floorValue)
                ans.push_back(x.first);
        }

        return ans;
    }
};