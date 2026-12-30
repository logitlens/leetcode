class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftH(n), rightH(n);

        leftH[0] = height[0];
        rightH[n - 1] = height[n - 1];

        // left height calc
        for (int i = 1; i < n; i++) {
            leftH[i] = max(leftH[i - 1], height[i - 1]);
        }

        for (auto x : leftH)
            cout << x;
        cout << endl;
        // right height calc
        for (int i = n - 2; i >= 0; i--) {
            rightH[i] = max(rightH[i + 1], height[i + 1]);
        }

        for (auto x : rightH)
            cout << x;
        cout << endl;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            int water = min(leftH[i], rightH[i]) - height[i];
            if (water > 0)
                ans += water;
        }

        return ans;
    }
};