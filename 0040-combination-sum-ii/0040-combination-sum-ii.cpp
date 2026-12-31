class Solution {
public:
    void rec(int i, vector<int>& tmp, vector<int>& arr, int target,
             vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(tmp);
            return;
        }

        if (target < 0 || i >= arr.size())
            return;

        tmp.push_back(arr[i]);
        rec(i + 1, tmp, arr, target - arr[i], ans);

        int lastElement = tmp.back();
        tmp.pop_back();
        while (i + 1 < arr.size() && arr[i + 1] == lastElement)
            i++;
        rec(i + 1, tmp, arr, target, ans);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> tmp;
        rec(0, tmp, candidates, target, ans);
        return ans;
    }
};