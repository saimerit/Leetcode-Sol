class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(3, 1));
        int ans = 1;

        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                dp[i][0] = dp[i - 1][0] + 1;
            } else {
                dp[i][0] = 1;
            }
            dp[i][1] = dp[i - 1][0] + 1;

            if (nums[i] >= nums[i - 1] && dp[i - 1][2] > 1) {
                dp[i][2] = max(dp[i][2], dp[i - 1][2] + 1);
            }
            dp[i][2] = max(dp[i][2], 2);

            if (i >= 2 && nums[i] >= nums[i - 2]) {
                dp[i][2] = max(dp[i][2], dp[i - 2][0] + 2);
            }

            ans = max({ans, dp[i][0], dp[i][1], dp[i][2]});
        }

        return ans;
    }
};